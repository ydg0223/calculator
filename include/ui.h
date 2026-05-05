#ifndef UI_H
#define UI_H
#include <QMainWindow>
#include <QtCore>
#include <QApplication>
#include <QMainWindow>
#include <QMenuBar>
#include <QPlainTextEdit>
#include <QPushButton>
#include <QStatusBar>
#include <QTabWidget>
#include <QWidget>
#include <QLabel>
#include <QGraphicsView>
#include<QHBoxLayout>
#include<QVBoxLayout>
#include<QChart>
#include<QVariant>
#include<QChartView>

QT_BEGIN_NAMESPACE

namespace Ui
{
    class MainWindow
    {
    public:
        QWidget *centralwidget;
        QTabWidget *tabWidget;
        QWidget *widget;
        QPushButton *operator_add;
        QPushButton *operator_subtract;
        QPushButton *operator_multiply;
        QPushButton *operator_divide;
        QPushButton *operator_pre;
        QPushButton *operator_nxt;

        QPushButton *num_0;
        QPushButton *num_1;
        QPushButton *num_2;
        QPushButton *num_3;
        QPushButton *num_4;
        QPushButton *num_5;
        QPushButton *num_6;
        QPushButton *num_7;
        QPushButton *num_8;
        QPushButton *num_9;
        QPushButton *num_point;
        QPushButton *form_atheta;

        QPushButton *form_abi;
        QPushButton *num_opposite;

        QPushButton *symbol_i;
        QPushButton *operator_equal;
        QPushButton *all_clear;
        QPushButton *symbol_angle;
        QPushButton *backspace;

        QLabel *jieguo;
        QLabel *suanshi;
        QWidget *chartTab;
        QMenuBar *menubar;
        QWidget *tab_2;
        QWidget *verticalLayoutWidget;
        QVBoxLayout *verticalLayout;
        QHBoxLayout *horizontalLayout;
        QChartView *graphicsView;
        QStatusBar *statusbar;
        void setupUi(QMainWindow *mainWindow);

        
    };
}
QT_END_NAMESPACE
#endif // UI_H