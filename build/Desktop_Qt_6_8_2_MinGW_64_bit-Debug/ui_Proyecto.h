/********************************************************************************
** Form generated from reading UI file 'Proyecto.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PROYECTO_H
#define UI_PROYECTO_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDial>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLCDNumber>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionSave_State;
    QAction *actionLoad_State;
    QAction *actionExit;
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout_10;
    QHBoxLayout *horizontalLayout_9;
    QVBoxLayout *verticalLayout_20;
    QSpacerItem *verticalSpacer_10;
    QHBoxLayout *horizontalLayout_8;
    QHBoxLayout *horizontalLayout_5;
    QVBoxLayout *verticalLayout_4;
    QSpacerItem *verticalSpacer_7;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_3;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_2;
    QFrame *line_9;
    QSpacerItem *verticalSpacer_15;
    QHBoxLayout *horizontalLayout;
    QDial *Main_Qin;
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer;
    QLabel *QLabelMain;
    QLineEdit *Main_Caudal_Qin;
    QLCDNumber *Main_Count_Qin;
    QSpacerItem *horizontalSpacer_7;
    QSpacerItem *verticalSpacer_2;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_4;
    QLabel *Main_Cap;
    QLineEdit *Main_Capacity;
    QProgressBar *Main_Tanque;
    QVBoxLayout *verticalLayout_19;
    QHBoxLayout *horizontalLayout_6;
    QVBoxLayout *verticalLayout_18;
    QSpacerItem *verticalSpacer_12;
    QDial *Main_Qout;
    QVBoxLayout *verticalLayout_7;
    QSpacerItem *verticalSpacer_8;
    QLabel *QLabel_MainOut;
    QLineEdit *Main_Caudal_Qout;
    QLCDNumber *Main_Count_Qout;
    QSpacerItem *verticalSpacer_9;
    QSpacerItem *horizontalSpacer_5;
    QFrame *line_8;
    QHBoxLayout *horizontalLayout_7;
    QFrame *line_3;
    QVBoxLayout *verticalLayout_30;
    QHBoxLayout *horizontalLayout_14;
    QVBoxLayout *verticalLayout_6;
    QFrame *line;
    QSpacerItem *horizontalSpacer;
    QVBoxLayout *verticalLayout_13;
    QHBoxLayout *horizontalLayout_13;
    QProgressBar *Tanque_1;
    QVBoxLayout *verticalLayout_16;
    QHBoxLayout *horizontalLayout_11;
    QVBoxLayout *verticalLayout_15;
    QSpacerItem *verticalSpacer_4;
    QDial *Qout_1;
    QVBoxLayout *verticalLayout_5;
    QSpacerItem *verticalSpacer_11;
    QLabel *label_2;
    QLineEdit *Caudal_Text_1;
    QLCDNumber *Count_1;
    QSpacerItem *verticalSpacer_14;
    QFrame *line_4;
    QHBoxLayout *horizontalLayout_12;
    QVBoxLayout *verticalLayout_14;
    QLabel *label_1;
    QLineEdit *Capacity_1;
    QCheckBox *Enable_1;
    QSpacerItem *horizontalSpacer_8;
    QSpacerItem *horizontalSpacer_6;
    QVBoxLayout *verticalLayout_12;
    QSpacerItem *verticalSpacer_3;
    QHBoxLayout *horizontalLayout_23;
    QVBoxLayout *verticalLayout_10;
    QFrame *line_6;
    QSpacerItem *horizontalSpacer_10;
    QVBoxLayout *verticalLayout_26;
    QHBoxLayout *horizontalLayout_24;
    QProgressBar *Tanque_2;
    QVBoxLayout *verticalLayout_27;
    QHBoxLayout *horizontalLayout_25;
    QVBoxLayout *verticalLayout_28;
    QSpacerItem *verticalSpacer_6;
    QDial *Qout_2;
    QVBoxLayout *verticalLayout_11;
    QSpacerItem *verticalSpacer_13;
    QLabel *label_3;
    QLineEdit *Caudal_Text_2;
    QLCDNumber *Count_2;
    QSpacerItem *verticalSpacer_5;
    QFrame *line_7;
    QHBoxLayout *horizontalLayout_26;
    QVBoxLayout *verticalLayout_29;
    QLabel *label_4;
    QLineEdit *Capacity_2;
    QCheckBox *Enable_2;
    QSpacerItem *horizontalSpacer_9;
    QSpacerItem *horizontalSpacer_11;
    QMenuBar *menubar;
    QMenu *menuFile;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1146, 623);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(MainWindow->sizePolicy().hasHeightForWidth());
        MainWindow->setSizePolicy(sizePolicy);
        MainWindow->setMinimumSize(QSize(0, 0));
        MainWindow->setStyleSheet(QString::fromUtf8(""));
        actionSave_State = new QAction(MainWindow);
        actionSave_State->setObjectName("actionSave_State");
        actionLoad_State = new QAction(MainWindow);
        actionLoad_State->setObjectName("actionLoad_State");
        actionExit = new QAction(MainWindow);
        actionExit->setObjectName("actionExit");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        horizontalLayout_10 = new QHBoxLayout(centralwidget);
        horizontalLayout_10->setObjectName("horizontalLayout_10");
        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setSpacing(0);
        horizontalLayout_9->setObjectName("horizontalLayout_9");
        verticalLayout_20 = new QVBoxLayout();
        verticalLayout_20->setObjectName("verticalLayout_20");
        verticalSpacer_10 = new QSpacerItem(20, 300, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_20->addItem(verticalSpacer_10);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setSpacing(0);
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setSpacing(0);
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        verticalSpacer_7 = new QSpacerItem(20, 45, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_4->addItem(verticalSpacer_7);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");

        horizontalLayout_3->addLayout(horizontalLayout_2);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_2);


        verticalLayout_2->addLayout(horizontalLayout_3);

        line_9 = new QFrame(centralwidget);
        line_9->setObjectName("line_9");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(line_9->sizePolicy().hasHeightForWidth());
        line_9->setSizePolicy(sizePolicy1);
        line_9->setFrameShadow(QFrame::Shadow::Plain);
        line_9->setLineWidth(5);
        line_9->setFrameShape(QFrame::Shape::HLine);

        verticalLayout_2->addWidget(line_9);

        verticalSpacer_15 = new QSpacerItem(20, 10, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);

        verticalLayout_2->addItem(verticalSpacer_15);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        Main_Qin = new QDial(centralwidget);
        Main_Qin->setObjectName("Main_Qin");
        QSizePolicy sizePolicy2(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(Main_Qin->sizePolicy().hasHeightForWidth());
        Main_Qin->setSizePolicy(sizePolicy2);

        horizontalLayout->addWidget(Main_Qin);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        verticalSpacer = new QSpacerItem(20, 17, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        QLabelMain = new QLabel(centralwidget);
        QLabelMain->setObjectName("QLabelMain");
        QFont font;
        font.setFamilies({QString::fromUtf8("Arial")});
        font.setPointSize(9);
        font.setBold(true);
        QLabelMain->setFont(font);

        verticalLayout->addWidget(QLabelMain);

        Main_Caudal_Qin = new QLineEdit(centralwidget);
        Main_Caudal_Qin->setObjectName("Main_Caudal_Qin");
        sizePolicy1.setHeightForWidth(Main_Caudal_Qin->sizePolicy().hasHeightForWidth());
        Main_Caudal_Qin->setSizePolicy(sizePolicy1);

        verticalLayout->addWidget(Main_Caudal_Qin);

        Main_Count_Qin = new QLCDNumber(centralwidget);
        Main_Count_Qin->setObjectName("Main_Count_Qin");
        QSizePolicy sizePolicy3(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(Main_Count_Qin->sizePolicy().hasHeightForWidth());
        Main_Count_Qin->setSizePolicy(sizePolicy3);
        Main_Count_Qin->setStyleSheet(QString::fromUtf8("QLCDNumber {\n"
"    color: white;\n"
"    background-color: black;\n"
"}\n"
""));

        verticalLayout->addWidget(Main_Count_Qin);


        horizontalLayout->addLayout(verticalLayout);

        horizontalSpacer_7 = new QSpacerItem(30, 20, QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_7);


        verticalLayout_2->addLayout(horizontalLayout);


        verticalLayout_4->addLayout(verticalLayout_2);

        verticalSpacer_2 = new QSpacerItem(20, 90, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_4->addItem(verticalSpacer_2);


        horizontalLayout_5->addLayout(verticalLayout_4);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        Main_Cap = new QLabel(centralwidget);
        Main_Cap->setObjectName("Main_Cap");
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Yu Gothic UI")});
        font1.setBold(true);
        Main_Cap->setFont(font1);

        horizontalLayout_4->addWidget(Main_Cap);

        Main_Capacity = new QLineEdit(centralwidget);
        Main_Capacity->setObjectName("Main_Capacity");
        sizePolicy1.setHeightForWidth(Main_Capacity->sizePolicy().hasHeightForWidth());
        Main_Capacity->setSizePolicy(sizePolicy1);

        horizontalLayout_4->addWidget(Main_Capacity);


        verticalLayout_3->addLayout(horizontalLayout_4);

        Main_Tanque = new QProgressBar(centralwidget);
        Main_Tanque->setObjectName("Main_Tanque");
        sizePolicy2.setHeightForWidth(Main_Tanque->sizePolicy().hasHeightForWidth());
        Main_Tanque->setSizePolicy(sizePolicy2);
        Main_Tanque->setMinimumSize(QSize(100, 100));
        Main_Tanque->setBaseSize(QSize(50, 50));
        Main_Tanque->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
"    border: 2px solid grey;\n"
"    border-radius: 5px;\n"
"    text-align: center;\n"
"}\n"
"\n"
"QProgressBar::chunk {\n"
"    background-color: #00BFFF;\n"
"}\n"
""));
        Main_Tanque->setMaximum(1000);
        Main_Tanque->setValue(0);
        Main_Tanque->setOrientation(Qt::Orientation::Vertical);
        Main_Tanque->setInvertedAppearance(false);
        Main_Tanque->setTextDirection(QProgressBar::Direction::TopToBottom);

        verticalLayout_3->addWidget(Main_Tanque);


        horizontalLayout_5->addLayout(verticalLayout_3);


        horizontalLayout_8->addLayout(horizontalLayout_5);

        verticalLayout_19 = new QVBoxLayout();
        verticalLayout_19->setSpacing(0);
        verticalLayout_19->setObjectName("verticalLayout_19");
        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        verticalLayout_18 = new QVBoxLayout();
        verticalLayout_18->setObjectName("verticalLayout_18");
        verticalSpacer_12 = new QSpacerItem(20, 100, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_18->addItem(verticalSpacer_12);

        Main_Qout = new QDial(centralwidget);
        Main_Qout->setObjectName("Main_Qout");
        sizePolicy2.setHeightForWidth(Main_Qout->sizePolicy().hasHeightForWidth());
        Main_Qout->setSizePolicy(sizePolicy2);

        verticalLayout_18->addWidget(Main_Qout);


        horizontalLayout_6->addLayout(verticalLayout_18);

        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setObjectName("verticalLayout_7");
        verticalSpacer_8 = new QSpacerItem(20, 180, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_7->addItem(verticalSpacer_8);

        QLabel_MainOut = new QLabel(centralwidget);
        QLabel_MainOut->setObjectName("QLabel_MainOut");
        QSizePolicy sizePolicy4(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Minimum);
        sizePolicy4.setHorizontalStretch(0);
        sizePolicy4.setVerticalStretch(0);
        sizePolicy4.setHeightForWidth(QLabel_MainOut->sizePolicy().hasHeightForWidth());
        QLabel_MainOut->setSizePolicy(sizePolicy4);
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Arial")});
        font2.setPointSize(8);
        font2.setBold(true);
        QLabel_MainOut->setFont(font2);

        verticalLayout_7->addWidget(QLabel_MainOut);

        Main_Caudal_Qout = new QLineEdit(centralwidget);
        Main_Caudal_Qout->setObjectName("Main_Caudal_Qout");
        sizePolicy1.setHeightForWidth(Main_Caudal_Qout->sizePolicy().hasHeightForWidth());
        Main_Caudal_Qout->setSizePolicy(sizePolicy1);

        verticalLayout_7->addWidget(Main_Caudal_Qout);

        Main_Count_Qout = new QLCDNumber(centralwidget);
        Main_Count_Qout->setObjectName("Main_Count_Qout");
        sizePolicy3.setHeightForWidth(Main_Count_Qout->sizePolicy().hasHeightForWidth());
        Main_Count_Qout->setSizePolicy(sizePolicy3);
        Main_Count_Qout->setStyleSheet(QString::fromUtf8("QLCDNumber {\n"
"    color: white;\n"
"    background-color: black;\n"
"}\n"
""));

        verticalLayout_7->addWidget(Main_Count_Qout);

        verticalSpacer_9 = new QSpacerItem(20, 20, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);

        verticalLayout_7->addItem(verticalSpacer_9);


        horizontalLayout_6->addLayout(verticalLayout_7);

        horizontalSpacer_5 = new QSpacerItem(30, 20, QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_5);


        verticalLayout_19->addLayout(horizontalLayout_6);

        line_8 = new QFrame(centralwidget);
        line_8->setObjectName("line_8");
        line_8->setFrameShadow(QFrame::Shadow::Plain);
        line_8->setLineWidth(5);
        line_8->setFrameShape(QFrame::Shape::HLine);

        verticalLayout_19->addWidget(line_8);


        horizontalLayout_8->addLayout(verticalLayout_19);


        verticalLayout_20->addLayout(horizontalLayout_8);


        horizontalLayout_9->addLayout(verticalLayout_20);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setSpacing(0);
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        line_3 = new QFrame(centralwidget);
        line_3->setObjectName("line_3");
        line_3->setFrameShadow(QFrame::Shadow::Plain);
        line_3->setLineWidth(5);
        line_3->setFrameShape(QFrame::Shape::VLine);

        horizontalLayout_7->addWidget(line_3);

        verticalLayout_30 = new QVBoxLayout();
        verticalLayout_30->setObjectName("verticalLayout_30");
        horizontalLayout_14 = new QHBoxLayout();
        horizontalLayout_14->setSpacing(0);
        horizontalLayout_14->setObjectName("horizontalLayout_14");
        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setObjectName("verticalLayout_6");
        line = new QFrame(centralwidget);
        line->setObjectName("line");
        line->setFrameShadow(QFrame::Shadow::Plain);
        line->setLineWidth(5);
        line->setFrameShape(QFrame::Shape::HLine);

        verticalLayout_6->addWidget(line, 0, Qt::AlignmentFlag::AlignTop);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Minimum);

        verticalLayout_6->addItem(horizontalSpacer);


        horizontalLayout_14->addLayout(verticalLayout_6);

        verticalLayout_13 = new QVBoxLayout();
        verticalLayout_13->setObjectName("verticalLayout_13");
        horizontalLayout_13 = new QHBoxLayout();
        horizontalLayout_13->setSpacing(0);
        horizontalLayout_13->setObjectName("horizontalLayout_13");
        Tanque_1 = new QProgressBar(centralwidget);
        Tanque_1->setObjectName("Tanque_1");
        sizePolicy2.setHeightForWidth(Tanque_1->sizePolicy().hasHeightForWidth());
        Tanque_1->setSizePolicy(sizePolicy2);
        Tanque_1->setMinimumSize(QSize(100, 100));
        Tanque_1->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
"    border: 2px solid grey;\n"
"    border-radius: 5px;\n"
"    text-align: center;\n"
"}\n"
"\n"
"QProgressBar::chunk {\n"
"    background-color: #00BFFF;\n"
"}\n"
""));
        Tanque_1->setMaximum(500);
        Tanque_1->setValue(0);
        Tanque_1->setOrientation(Qt::Orientation::Vertical);

        horizontalLayout_13->addWidget(Tanque_1);

        verticalLayout_16 = new QVBoxLayout();
        verticalLayout_16->setSpacing(0);
        verticalLayout_16->setObjectName("verticalLayout_16");
        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName("horizontalLayout_11");
        verticalLayout_15 = new QVBoxLayout();
        verticalLayout_15->setObjectName("verticalLayout_15");
        verticalSpacer_4 = new QSpacerItem(20, 50, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_15->addItem(verticalSpacer_4);

        Qout_1 = new QDial(centralwidget);
        Qout_1->setObjectName("Qout_1");
        sizePolicy2.setHeightForWidth(Qout_1->sizePolicy().hasHeightForWidth());
        Qout_1->setSizePolicy(sizePolicy2);

        verticalLayout_15->addWidget(Qout_1);


        horizontalLayout_11->addLayout(verticalLayout_15);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName("verticalLayout_5");
        verticalSpacer_11 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_5->addItem(verticalSpacer_11);

        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        sizePolicy4.setHeightForWidth(label_2->sizePolicy().hasHeightForWidth());
        label_2->setSizePolicy(sizePolicy4);
        label_2->setFont(font2);

        verticalLayout_5->addWidget(label_2);

        Caudal_Text_1 = new QLineEdit(centralwidget);
        Caudal_Text_1->setObjectName("Caudal_Text_1");
        sizePolicy1.setHeightForWidth(Caudal_Text_1->sizePolicy().hasHeightForWidth());
        Caudal_Text_1->setSizePolicy(sizePolicy1);

        verticalLayout_5->addWidget(Caudal_Text_1);

        Count_1 = new QLCDNumber(centralwidget);
        Count_1->setObjectName("Count_1");
        sizePolicy3.setHeightForWidth(Count_1->sizePolicy().hasHeightForWidth());
        Count_1->setSizePolicy(sizePolicy3);
        Count_1->setStyleSheet(QString::fromUtf8("QLCDNumber {\n"
"    color: white;\n"
"    background-color: black;\n"
"}\n"
""));

        verticalLayout_5->addWidget(Count_1);

        verticalSpacer_14 = new QSpacerItem(20, 20, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);

        verticalLayout_5->addItem(verticalSpacer_14);


        horizontalLayout_11->addLayout(verticalLayout_5);


        verticalLayout_16->addLayout(horizontalLayout_11);

        line_4 = new QFrame(centralwidget);
        line_4->setObjectName("line_4");
        line_4->setFrameShadow(QFrame::Shadow::Plain);
        line_4->setLineWidth(5);
        line_4->setFrameShape(QFrame::Shape::HLine);

        verticalLayout_16->addWidget(line_4);


        horizontalLayout_13->addLayout(verticalLayout_16);


        verticalLayout_13->addLayout(horizontalLayout_13);

        horizontalLayout_12 = new QHBoxLayout();
        horizontalLayout_12->setObjectName("horizontalLayout_12");
        verticalLayout_14 = new QVBoxLayout();
        verticalLayout_14->setObjectName("verticalLayout_14");
        label_1 = new QLabel(centralwidget);
        label_1->setObjectName("label_1");
        QSizePolicy sizePolicy5(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Fixed);
        sizePolicy5.setHorizontalStretch(0);
        sizePolicy5.setVerticalStretch(0);
        sizePolicy5.setHeightForWidth(label_1->sizePolicy().hasHeightForWidth());
        label_1->setSizePolicy(sizePolicy5);
        label_1->setFont(font1);

        verticalLayout_14->addWidget(label_1);

        Capacity_1 = new QLineEdit(centralwidget);
        Capacity_1->setObjectName("Capacity_1");
        sizePolicy1.setHeightForWidth(Capacity_1->sizePolicy().hasHeightForWidth());
        Capacity_1->setSizePolicy(sizePolicy1);

        verticalLayout_14->addWidget(Capacity_1);

        Enable_1 = new QCheckBox(centralwidget);
        Enable_1->setObjectName("Enable_1");
        QFont font3;
        font3.setFamilies({QString::fromUtf8("MS Sans Serif")});
        font3.setBold(true);
        font3.setItalic(true);
        Enable_1->setFont(font3);

        verticalLayout_14->addWidget(Enable_1);


        horizontalLayout_12->addLayout(verticalLayout_14);

        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_12->addItem(horizontalSpacer_8);

        horizontalSpacer_6 = new QSpacerItem(80, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_12->addItem(horizontalSpacer_6);


        verticalLayout_13->addLayout(horizontalLayout_12);


        horizontalLayout_14->addLayout(verticalLayout_13);


        verticalLayout_30->addLayout(horizontalLayout_14);

        verticalLayout_12 = new QVBoxLayout();
        verticalLayout_12->setObjectName("verticalLayout_12");
        verticalSpacer_3 = new QSpacerItem(20, 20, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);

        verticalLayout_12->addItem(verticalSpacer_3);

        horizontalLayout_23 = new QHBoxLayout();
        horizontalLayout_23->setSpacing(0);
        horizontalLayout_23->setObjectName("horizontalLayout_23");
        verticalLayout_10 = new QVBoxLayout();
        verticalLayout_10->setObjectName("verticalLayout_10");
        line_6 = new QFrame(centralwidget);
        line_6->setObjectName("line_6");
        line_6->setFrameShadow(QFrame::Shadow::Plain);
        line_6->setLineWidth(5);
        line_6->setFrameShape(QFrame::Shape::HLine);

        verticalLayout_10->addWidget(line_6, 0, Qt::AlignmentFlag::AlignTop);

        horizontalSpacer_10 = new QSpacerItem(40, 20, QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Minimum);

        verticalLayout_10->addItem(horizontalSpacer_10);


        horizontalLayout_23->addLayout(verticalLayout_10);

        verticalLayout_26 = new QVBoxLayout();
        verticalLayout_26->setObjectName("verticalLayout_26");
        horizontalLayout_24 = new QHBoxLayout();
        horizontalLayout_24->setSpacing(0);
        horizontalLayout_24->setObjectName("horizontalLayout_24");
        Tanque_2 = new QProgressBar(centralwidget);
        Tanque_2->setObjectName("Tanque_2");
        sizePolicy2.setHeightForWidth(Tanque_2->sizePolicy().hasHeightForWidth());
        Tanque_2->setSizePolicy(sizePolicy2);
        Tanque_2->setMinimumSize(QSize(100, 100));
        Tanque_2->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
"    border: 2px solid grey;\n"
"    border-radius: 5px;\n"
"    text-align: center;\n"
"}\n"
"\n"
"QProgressBar::chunk {\n"
"    background-color: #00BFFF;\n"
"}\n"
""));
        Tanque_2->setMaximum(500);
        Tanque_2->setValue(0);
        Tanque_2->setOrientation(Qt::Orientation::Vertical);

        horizontalLayout_24->addWidget(Tanque_2);

        verticalLayout_27 = new QVBoxLayout();
        verticalLayout_27->setSpacing(0);
        verticalLayout_27->setObjectName("verticalLayout_27");
        horizontalLayout_25 = new QHBoxLayout();
        horizontalLayout_25->setObjectName("horizontalLayout_25");
        verticalLayout_28 = new QVBoxLayout();
        verticalLayout_28->setObjectName("verticalLayout_28");
        verticalSpacer_6 = new QSpacerItem(20, 50, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_28->addItem(verticalSpacer_6);

        Qout_2 = new QDial(centralwidget);
        Qout_2->setObjectName("Qout_2");
        sizePolicy2.setHeightForWidth(Qout_2->sizePolicy().hasHeightForWidth());
        Qout_2->setSizePolicy(sizePolicy2);

        verticalLayout_28->addWidget(Qout_2);


        horizontalLayout_25->addLayout(verticalLayout_28);

        verticalLayout_11 = new QVBoxLayout();
        verticalLayout_11->setObjectName("verticalLayout_11");
        verticalSpacer_13 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_11->addItem(verticalSpacer_13);

        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        sizePolicy4.setHeightForWidth(label_3->sizePolicy().hasHeightForWidth());
        label_3->setSizePolicy(sizePolicy4);
        label_3->setFont(font2);

        verticalLayout_11->addWidget(label_3);

        Caudal_Text_2 = new QLineEdit(centralwidget);
        Caudal_Text_2->setObjectName("Caudal_Text_2");
        sizePolicy1.setHeightForWidth(Caudal_Text_2->sizePolicy().hasHeightForWidth());
        Caudal_Text_2->setSizePolicy(sizePolicy1);

        verticalLayout_11->addWidget(Caudal_Text_2);

        Count_2 = new QLCDNumber(centralwidget);
        Count_2->setObjectName("Count_2");
        sizePolicy3.setHeightForWidth(Count_2->sizePolicy().hasHeightForWidth());
        Count_2->setSizePolicy(sizePolicy3);
        Count_2->setStyleSheet(QString::fromUtf8("QLCDNumber {\n"
"    color: white;\n"
"    background-color: black;\n"
"}\n"
""));

        verticalLayout_11->addWidget(Count_2);

        verticalSpacer_5 = new QSpacerItem(20, 20, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);

        verticalLayout_11->addItem(verticalSpacer_5);


        horizontalLayout_25->addLayout(verticalLayout_11);


        verticalLayout_27->addLayout(horizontalLayout_25);

        line_7 = new QFrame(centralwidget);
        line_7->setObjectName("line_7");
        line_7->setFrameShadow(QFrame::Shadow::Plain);
        line_7->setLineWidth(5);
        line_7->setFrameShape(QFrame::Shape::HLine);

        verticalLayout_27->addWidget(line_7);


        horizontalLayout_24->addLayout(verticalLayout_27);


        verticalLayout_26->addLayout(horizontalLayout_24);

        horizontalLayout_26 = new QHBoxLayout();
        horizontalLayout_26->setObjectName("horizontalLayout_26");
        verticalLayout_29 = new QVBoxLayout();
        verticalLayout_29->setObjectName("verticalLayout_29");
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        sizePolicy5.setHeightForWidth(label_4->sizePolicy().hasHeightForWidth());
        label_4->setSizePolicy(sizePolicy5);
        label_4->setFont(font1);

        verticalLayout_29->addWidget(label_4);

        Capacity_2 = new QLineEdit(centralwidget);
        Capacity_2->setObjectName("Capacity_2");
        sizePolicy1.setHeightForWidth(Capacity_2->sizePolicy().hasHeightForWidth());
        Capacity_2->setSizePolicy(sizePolicy1);

        verticalLayout_29->addWidget(Capacity_2);

        Enable_2 = new QCheckBox(centralwidget);
        Enable_2->setObjectName("Enable_2");
        Enable_2->setFont(font3);

        verticalLayout_29->addWidget(Enable_2);


        horizontalLayout_26->addLayout(verticalLayout_29);

        horizontalSpacer_9 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_26->addItem(horizontalSpacer_9);

        horizontalSpacer_11 = new QSpacerItem(100, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_26->addItem(horizontalSpacer_11);


        verticalLayout_26->addLayout(horizontalLayout_26);


        horizontalLayout_23->addLayout(verticalLayout_26);


        verticalLayout_12->addLayout(horizontalLayout_23);


        verticalLayout_30->addLayout(verticalLayout_12);


        horizontalLayout_7->addLayout(verticalLayout_30);


        horizontalLayout_9->addLayout(horizontalLayout_7);


        horizontalLayout_10->addLayout(horizontalLayout_9);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1146, 21));
        menuFile = new QMenu(menubar);
        menuFile->setObjectName("menuFile");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuFile->menuAction());
        menuFile->addSeparator();
        menuFile->addAction(actionSave_State);
        menuFile->addAction(actionLoad_State);
        menuFile->addAction(actionExit);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actionSave_State->setText(QCoreApplication::translate("MainWindow", "Save State", nullptr));
        actionLoad_State->setText(QCoreApplication::translate("MainWindow", "Load State", nullptr));
        actionExit->setText(QCoreApplication::translate("MainWindow", "Exit", nullptr));
        QLabelMain->setText(QCoreApplication::translate("MainWindow", "Q Max[L/h]", nullptr));
        Main_Caudal_Qin->setText(QCoreApplication::translate("MainWindow", "1000", nullptr));
        Main_Cap->setText(QCoreApplication::translate("MainWindow", "Capacity [L/h]", nullptr));
        Main_Capacity->setText(QCoreApplication::translate("MainWindow", "10000", nullptr));
        QLabel_MainOut->setText(QCoreApplication::translate("MainWindow", "Q Max[L/h]", nullptr));
        Main_Caudal_Qout->setText(QCoreApplication::translate("MainWindow", "1000", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Q Max[L/h]", nullptr));
        Caudal_Text_1->setText(QCoreApplication::translate("MainWindow", "500", nullptr));
        label_1->setText(QCoreApplication::translate("MainWindow", "Capacity [L/h]", nullptr));
        Capacity_1->setText(QCoreApplication::translate("MainWindow", "5000", nullptr));
        Enable_1->setText(QCoreApplication::translate("MainWindow", "Enable", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Q Max[L/h]", nullptr));
        Caudal_Text_2->setText(QCoreApplication::translate("MainWindow", "500", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Capacity [L/h]", nullptr));
        Capacity_2->setText(QCoreApplication::translate("MainWindow", "5000", nullptr));
        Enable_2->setText(QCoreApplication::translate("MainWindow", "Enable", nullptr));
        menuFile->setTitle(QCoreApplication::translate("MainWindow", "File", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PROYECTO_H
