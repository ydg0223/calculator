#include"ui.h"
#include <QtCore/qnamespace.h>
#include <QCoreApplication>
#include <QDir>
#include <QFileInfo>
#include <QLabel>
#include <QMessageBox>
#include <QVBoxLayout>
#include <QWidget>
#include <QtCharts>

namespace Ui
{

    void MainWindow::setupUi(QMainWindow *mainwindow)
    {
        if (mainwindow->objectName().isEmpty())
            mainwindow->setObjectName("MainWindow");
        mainwindow->resize(196, 296);
        centralwidget = new QWidget(mainwindow);
        centralwidget->setObjectName("centralwidget");
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName("tabWidget");
        tabWidget->setGeometry(QRect(0, 0, 201, 281));
        widget = new QWidget();
        widget->setObjectName("widget");
        operator_pre = new QPushButton(widget);
        operator_pre->setObjectName("operator_pre");
        operator_pre->setGeometry(QRect(0, 60, 31, 31));
        operator_pre->setText("⬅");
        operator_nxt = new QPushButton(widget);
        operator_nxt->setObjectName("operator_nxt");
        operator_nxt->setGeometry(QRect(40, 60, 31, 31));
        operator_nxt->setText("➡");
        num_7 = new QPushButton(widget);
        num_7->setObjectName("pushButton7");
        num_7->setGeometry(QRect(0, 100, 31, 31));
        num_7->setText("7");
        num_8 = new QPushButton(widget);
        num_8->setObjectName("pushButton8");
        num_8->setGeometry(QRect(40, 100, 31, 31));
        num_8->setText("8");
        num_9 = new QPushButton(widget);
        num_9->setObjectName("pushButton9");
        num_9->setGeometry(QRect(80, 100, 31, 31));
        num_9->setText("9");
        operator_multiply = new QPushButton(widget);
        operator_multiply->setObjectName("pushButtoncheng");
        operator_multiply->setGeometry(QRect(120, 100, 31, 31));
        operator_multiply->setText("x");
        form_abi = new QPushButton(widget);
        form_abi->setObjectName("pushButtonabi");
        form_abi->setGeometry(QRect(160, 100, 31, 31));
        form_abi->setText("a+bi");
        num_4 = new QPushButton(widget);
        num_4->setObjectName("pushButton4");
        num_4->setGeometry(QRect(0, 140, 31, 31));
        num_4->setText("4");
        num_5 = new QPushButton(widget);
        num_5->setObjectName("pushButton5");
        num_5->setGeometry(QRect(40, 140, 31, 31));
        num_5->setText("5");
        num_6 = new QPushButton(widget);
        num_6->setObjectName("pushButton6");
        num_6->setGeometry(QRect(80, 140, 31, 31));
        num_6->setText("6");
        operator_subtract = new QPushButton(widget);
        operator_subtract->setObjectName("pushButtonjian");
        operator_subtract->setGeometry(QRect(120, 140, 31, 31));
        operator_subtract->setText("-");
        num_1 = new QPushButton(widget);
        num_1->setObjectName("pushButton1");
        num_1->setGeometry(QRect(0, 180, 31, 31));
        num_1->setText("1");
        num_2 = new QPushButton(widget);
        num_2->setObjectName("pushButton2");
        num_2->setGeometry(QRect(40, 180, 31, 31));
        num_2->setText("2");
        num_3 = new QPushButton(widget);
        num_3->setObjectName("pushButton3");
        num_3->setGeometry(QRect(80, 180, 31, 31));
        num_3->setText("3");
        operator_add = new QPushButton(widget);
        operator_add->setObjectName("pushButtonjia");
        operator_add->setGeometry(QRect(120, 180, 31, 31));
        operator_add->setText("+");
        num_opposite = new QPushButton(widget);
        num_opposite->setObjectName("pushButtonzhengfu");
        num_opposite->setGeometry(QRect(0, 220, 31, 31));
        num_opposite->setText("+/-");
        num_0 = new QPushButton(widget);
        num_0->setObjectName("pushButton0");
        num_0->setGeometry(QRect(40, 220, 31, 31));
        num_0->setText("0");
        num_point = new QPushButton(widget);
        num_point->setObjectName("pushButtonpoint");
        num_point->setGeometry(QRect(80, 220, 31, 31));
        num_point->setText(".");
        symbol_i = new QPushButton(widget);
        symbol_i->setObjectName("pushButtoni");
        symbol_i->setGeometry(QRect(120, 220, 31, 31));
        symbol_i->setText("i");
        operator_equal = new QPushButton(widget);
        operator_equal->setObjectName("pushButtondengyu");
        operator_equal->setGeometry(QRect(160, 220, 31, 31));
        operator_equal->setText("=");
        all_clear = new QPushButton(widget);
        all_clear->setObjectName("pushButtonac");
        all_clear->setGeometry(QRect(160, 180, 31, 31));
        all_clear->setText("AC");
        form_atheta = new QPushButton(widget);
        form_atheta->setObjectName("pushButtonjiaodu");
        form_atheta->setGeometry(QRect(160, 140, 31, 31));
        form_atheta->setText("A∠θ");
        symbol_angle = new QPushButton(widget);
        symbol_angle->setObjectName("symbol_angle");
        symbol_angle->setGeometry(QRect(80, 60, 31, 31));
        symbol_angle->setText("∠");
        backspace = new QPushButton(widget);
        backspace->setObjectName("delete_2");
        backspace->setGeometry(QRect(160, 60, 31, 31));
        backspace->setText("DEL");
        operator_divide = new QPushButton(widget);
        operator_divide->setObjectName("pushButtonchu");
        operator_divide->setGeometry(QRect(120, 60, 31, 31));
        operator_divide->setText("÷");
        jieguo = new QLabel(widget);
        jieguo->setObjectName("jieguo");
        jieguo->setGeometry(QRect(3, 30, 211, 21));
        suanshi = new QLabel(widget);
        suanshi->setObjectName("suanshi");
        suanshi->setGeometry(QRect(3, 10, 211, 21));
        tabWidget->addTab(widget, QString());

        tab_2 = new QWidget();
        tab_2->setObjectName("tab_2");
        verticalLayoutWidget = new QWidget(tab_2);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(-1, 0, 191, 251));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        graphicsView = new QChartView(verticalLayoutWidget);
        graphicsView->setObjectName("graphicsView");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Maximum, QSizePolicy::Policy::Maximum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(graphicsView->sizePolicy().hasHeightForWidth());
        graphicsView->setSizePolicy(sizePolicy);

        horizontalLayout->addWidget(graphicsView);

        verticalLayout->addLayout(horizontalLayout);

        tabWidget->addTab(tab_2, QString());
        mainwindow->setCentralWidget(centralwidget);
        tabWidget->setCurrentIndex(1);
    } 

};
