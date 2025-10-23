#ifndef PROYECTO_H
#define PROYECTO_H

#include <QMainWindow>
#include <QTimer>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

struct Tank {
    double capacity;
    double level;
    double maxIn;
    double maxOut;
    double in;
    double out;
};

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void updateTank();
    void guardarEstado();
    void cargarEstado();

private:
    Ui::MainWindow *ui;

    QTimer timer;
    // tanques
    Tank mainTank, sub1Tank, sub2Tank;

    // distribución
    double check1, check2;

    // funciones
    void leerCapacidades();
    void leerCaudalesMaximos();
    void actualizarCaudales();
    void controlarEntradas_Salidas();
    void actualizarNiveles();
};

#endif // PROYECTO_H
