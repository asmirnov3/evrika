#include "secondForm.h"
#include "ui_secondForm.h"

SecondForm::SecondForm(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::SecondForm)
{
    ui->setupUi(this);
}

SecondForm::~SecondForm()
{
    delete ui;
}

void SecondForm::on_pushButton_clicked()
{
    QFile file("file.txt");
    if (file.open(QIODevice::WriteOnly) )
    {
        file.write("Миру мир!");
        file.close();
    }
    QApplication::closeAllWindows();
}

