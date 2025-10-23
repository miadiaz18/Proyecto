#include "Proyecto.h"
#include "ui_Proyecto.h"
#include "QDebug"
#include <QFile>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    timer.start(500);
    connect(&timer, SIGNAL(timeout()), this, SLOT(updateTank()));

    connect(ui->actionSave_State, SIGNAL(triggered(bool)), this, SLOT(guardarEstado()));
    connect(ui->actionLoad_State, SIGNAL(triggered(bool)), this, SLOT(cargarEstado()));

}
MainWindow::~MainWindow() {
    delete ui;
}

void MainWindow::updateTank() {
    leerCapacidades();
    leerCaudalesMaximos();
    actualizarCaudales();
    controlarEntradas_Salidas();
    actualizarNiveles();
}

void MainWindow::guardarEstado()
{
    FILE* file = fopen("estado_actual.bin", "wb");
    if(!file) {
        qDebug() << "Error al abrir el archivo para guardar";
        return;
    }

    // variables a guardar
    double mainCapacity = ui->Main_Capacity->text().toDouble();
    double sub1Capacity = ui->Capacity_1->text().toDouble();
    double sub2Capacity = ui->Capacity_2->text().toDouble();

    double mainMaxIn = ui->Main_Caudal_Qin->text().toDouble() / 100.0;
    double mainMaxOut = ui->Main_Caudal_Qout->text().toDouble() / 100.0;
    double sub1MaxOut = ui->Caudal_Text_1->text().toDouble() / 100.0;
    double sub2MaxOut = ui->Caudal_Text_2->text().toDouble() / 100.0;

    double mainIn = ui->Main_Qin->value();
    double mainOut = ui->Main_Qout->value();

    double mainLevel = ui->Main_Tanque->value();
    double sub1Out = ui->Qout_1->value();
    double sub1Level = ui->Tanque_1->value();
    double sub2Out = ui->Qout_2->value();
    double sub2Level = ui->Tanque_2->value();

    double sub1Enabled = ui->Enable_1->isChecked();
    double sub2Enabled = ui->Enable_2->isChecked();

    // escribo los datos
    fwrite(&mainCapacity, sizeof(mainCapacity), 1, file);
    fwrite(&sub1Capacity, sizeof(sub1Capacity), 1, file);
    fwrite(&sub2Capacity, sizeof(sub2Capacity), 1, file);
    fwrite(&mainMaxIn, sizeof(mainMaxIn), 1, file);
    fwrite(&mainMaxOut, sizeof(mainMaxOut), 1, file);
    fwrite(&sub1MaxOut, sizeof(sub1MaxOut), 1, file);
    fwrite(&sub2MaxOut, sizeof(sub2MaxOut), 1, file);
    fwrite(&mainIn, sizeof(mainIn), 1, file);
    fwrite(&mainOut, sizeof(mainOut), 1, file);
    fwrite(&mainLevel, sizeof(mainLevel), 1, file);
    fwrite(&sub1Out, sizeof(sub1Out), 1, file);
    fwrite(&sub1Level, sizeof(sub1Level), 1, file);
    fwrite(&sub2Out, sizeof(sub2Out), 1, file);
    fwrite(&sub2Level, sizeof(sub2Level), 1, file);
    fwrite(&sub1Enabled, sizeof(sub1Enabled), 1, file);
    fwrite(&sub2Enabled, sizeof(sub2Enabled), 1, file);

    fclose(file);
    qDebug() << "Estado guardado correctamente.";
}

void MainWindow::cargarEstado()
{
    FILE* file = fopen("estado_actual.bin", "rb");
    if(!file) {
        qDebug() << "Error al abrir el archivo para cargar";
        return;
    }

    double mainCapacity, sub1Capacity, sub2Capacity, mainMaxIn, mainMaxOut, sub1MaxOut, sub2MaxOut, mainIn, mainOut, mainLevel, sub1Out, sub1Level, sub2Out, sub2Level, sub1Enabled, sub2Enabled;

    // Leer datos en el mismo orden que fueron guardados
    fread(&mainCapacity, sizeof(mainCapacity), 1, file);
    fread(&sub1Capacity, sizeof(sub1Capacity), 1, file);
    fread(&sub2Capacity, sizeof(sub2Capacity), 1, file);
    fread(&mainMaxIn, sizeof(mainMaxIn), 1, file);
    fread(&mainMaxOut, sizeof(mainMaxOut), 1, file);
    fread(&sub1MaxOut, sizeof(sub1MaxOut), 1, file);
    fread(&sub2MaxOut, sizeof(sub2MaxOut), 1, file);
    fread(&mainIn, sizeof(mainIn), 1, file);
    fread(&mainOut, sizeof(mainOut), 1, file);
    fread(&mainLevel, sizeof(mainLevel), 1, file);
    fread(&sub1Out, sizeof(sub1Out), 1, file);
    fread(&sub1Level, sizeof(sub1Level), 1, file);
    fread(&sub2Out, sizeof(sub2Out), 1, file);
    fread(&sub2Level, sizeof(sub2Level), 1, file);
    fread(&sub1Enabled, sizeof(sub1Enabled), 1, file);
    fread(&sub2Enabled, sizeof(sub2Enabled), 1, file);

    fclose(file);

    // Aplicar los valores al programa
    ui->Main_Capacity->setText(QString::number(mainCapacity));
    ui->Capacity_1->setText(QString::number(sub1Capacity));
    ui->Capacity_2->setText(QString::number(sub2Capacity));

    ui->Main_Caudal_Qin->setText(QString::number(mainMaxIn * 100));
    ui->Main_Caudal_Qout->setText(QString::number(mainMaxOut * 100));
    ui->Caudal_Text_1->setText(QString::number(sub1MaxOut * 100));
    ui->Caudal_Text_2->setText(QString::number(sub2MaxOut * 100));

    ui->Main_Qin->setValue(mainIn);
    ui->Main_Qout->setValue(mainOut);
    ui->Main_Tanque->setValue(mainLevel);

    ui->Qout_1->setValue(sub1Out);
    ui->Tanque_1->setValue(sub1Level);
    ui->Qout_2->setValue(sub2Out);
    ui->Tanque_2->setValue(sub2Level);

    ui->Enable_1->setChecked(sub1Enabled);
    ui->Enable_2->setChecked(sub2Enabled);

    qDebug() << "Estado cargado correctamente.";
}

void MainWindow::leerCapacidades() {
    mainTank.capacity = ui->Main_Capacity->text().toDouble();
    sub1Tank.capacity = ui->Capacity_1->text().toDouble();
    sub2Tank.capacity = ui->Capacity_2->text().toDouble();

    ui->Main_Tanque->setMaximum(mainTank.capacity);
    ui->Tanque_1->setMaximum(sub1Tank.capacity);
    ui->Tanque_2->setMaximum(sub2Tank.capacity);
}

void MainWindow::leerCaudalesMaximos() {
    mainTank.maxIn = ui->Main_Caudal_Qin->text().toDouble() / 100.0;
    mainTank.maxOut = ui->Main_Caudal_Qout->text().toDouble() / 100.0;

    sub1Tank.maxOut = ui->Caudal_Text_1->text().toDouble() / 100.0;
    sub2Tank.maxOut = ui->Caudal_Text_2->text().toDouble() / 100.0;
}

void MainWindow::actualizarCaudales() {
    mainTank.in  = ui->Main_Qin->value();
    mainTank.out = ui->Main_Qout->value();

    sub1Tank.out = ui->Qout_1->value();
    sub2Tank.out = ui->Qout_2->value();

    ui->Main_Count_Qin->display(mainTank.in * mainTank.maxIn);
    ui->Main_Count_Qout->display(mainTank.out * mainTank.maxOut);

    ui->Count_1->display(sub1Tank.out * sub1Tank.maxOut);
    ui->Count_2->display(sub2Tank.out * sub2Tank.maxOut);
}

void MainWindow::controlarEntradas_Salidas() {
    if(ui->Main_Tanque->value() > (mainTank.capacity * 0.99))
    {
        ui->Main_Qin->setValue(0);
        ui->Main_Qin->setEnabled(false);
    } else
    {
        ui->Main_Qin->setEnabled(true);
    }

    if (mainTank.level <= mainTank.capacity * 0.10)
    {
        ui->Main_Qout->setValue(0);
        ui->Main_Qout->setEnabled(false);
        mainTank.out = 0.0;
    } else
    {
        if(ui->Enable_1->isChecked()){
            check1=1;
            ui->Main_Qout->setEnabled(true);
            if (ui->Tanque_1->value() > (sub1Tank.capacity * 0.99))
            {
                ui->Main_Qout->setValue(0);
                ui->Main_Qout->setEnabled(false);
            }else
            {
                ui->Main_Qout->setEnabled(true);
            }
        }else{
            check1=0;
        }

        if(ui->Enable_2->isChecked()){
            check2=1;
            ui->Main_Qout->setEnabled(true);
            if (ui->Tanque_2->value() > (sub2Tank.capacity * 0.99))
            {
                ui->Main_Qout->setValue(0);
                ui->Main_Qout->setEnabled(false);
            }else
            {
                ui->Main_Qout->setEnabled(true);
            }
        }else{
            check2=0;
        }


        if(check1==1 && check2==1){
            check1=0.5;
            check2=0.5;
            ui->Main_Qout->setEnabled(true);
            if (ui->Tanque_2->value() > (sub2Tank.capacity * 0.99))
            {
                ui->Main_Qout->setValue(0);
                ui->Main_Qout->setEnabled(false);
            }else
            {
                ui->Main_Qout->setEnabled(true);
            }

            if (ui->Tanque_1->value() > (sub1Tank.capacity * 0.99))
            {
                ui->Main_Qout->setValue(0);
                ui->Main_Qout->setEnabled(false);
            }else
            {
                ui->Main_Qout->setEnabled(true);
            }
        }else if(check1==0 && check2==0){
            ui->Main_Qout->setValue(0);
            ui->Main_Qout->setEnabled(false);
            mainTank.out = 0.0;
        }
    }

    if (sub1Tank.level <= sub1Tank.capacity * 0.10)
    {
        ui->Qout_1->setValue(0);
        ui->Qout_1->setEnabled(false);
        sub1Tank.out = 0.0;
    } else {
        ui->Qout_1->setEnabled(true);
    }

    if (sub2Tank.level <= sub2Tank.capacity * 0.10)
    {
        ui->Qout_2->setValue(0);
        ui->Qout_2->setEnabled(false);
        sub2Tank.out = 0.0;
    } else {
        ui->Qout_2->setEnabled(true);
    }
}
void MainWindow::actualizarNiveles() {
    mainTank.level = ui->Main_Tanque->value();
    sub1Tank.level = ui->Tanque_1->value();
    sub2Tank.level = ui->Tanque_2->value();

    double dt = 0.5;

    mainTank.level += (mainTank.in * mainTank.maxIn * dt / 3600.0) - (mainTank.out * mainTank.maxOut * dt / 3600.0);

    sub1Tank.level += (check1 * mainTank.out * mainTank.maxOut * dt / 3600.0) - (sub1Tank.out * sub1Tank.maxOut * dt / 3600.0);

    sub2Tank.level += (check2 * mainTank.out * mainTank.maxOut * dt / 3600.0) - (sub2Tank.out * sub2Tank.maxOut * dt / 3600.0);

    ui->Main_Tanque->setValue(mainTank.level);
    ui->Tanque_1->setValue(sub1Tank.level);
    ui->Tanque_2->setValue(sub2Tank.level);

}
