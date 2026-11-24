#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QFile>
#include <QListWidgetItem>
#include <QListWidget>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    loadTasksFromFile();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::saveTasksToFile()
{
    QFile file("tasks.txt");
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text))
        return;

    QTextStream out(&file);
    for (int i = 0; i < ui->Tasks->count(); ++i) {

        out <<  ui->Tasks->item(i)->text() << "\n";
    }
    file.close();
}

void MainWindow::on_AddBtn_clicked()
{
    int row = ui->Tasks->count();
    QString TaskText = ui->TaskText->text();
    if (TaskText.isEmpty())
        return;

    ui->Tasks->addItem(new QListWidgetItem(TaskText));
    ui->TaskText->clear();
    saveTasksToFile();
}
void MainWindow::loadTasksFromFile()
{
    QFile file("tasks.txt");
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text))
        return;

    QTextStream in(&file);
    while (!in.atEnd()) {
        QString line = in.readLine();
        if (line.isEmpty()){
            continue;
        }
        ui->Tasks->addItem(new QListWidgetItem(line));
    file.close();
    }
}

void MainWindow::on_pushButton_clicked()
{
    int row = ui->Tasks->currentRow();
    if (row < 0)
        return;

    delete ui->Tasks->takeItem(row);
    saveTasksToFile();
}

