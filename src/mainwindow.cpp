#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QKeyEvent>
#include <QIcon>
#include <QKeySequence>
#include <QPen>
#include <QShortcut>
#include <vector>
#include <QColor>
#include <QLabel>
#include <QtCharts>


MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    this->setFixedSize(458, 590);
    this->setWindowFlags(windowFlags() & ~Qt::WindowMaximizeButtonHint);
    this->setStatusBar(nullptr);
    
    ui->num_0->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->num_1->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->num_2->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->num_3->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->num_4->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->num_5->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->num_6->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->num_7->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->num_8->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->num_9->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->operator_add->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->operator_subtract->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->operator_multiply->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->operator_divide->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->operator_equal->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->operator_nxt->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->operator_pre->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->num_opposite->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->form_abi->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->form_atheta->setCursor(Qt::CursorShape::PointingHandCursor);
    ui->all_clear->setCursor(Qt::CursorShape::PointingHandCursor);
}

MainWindow::~MainWindow()
{
    delete ui;
}