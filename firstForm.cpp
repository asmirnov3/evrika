#include "firstForm.h"
#include "ui_firstForm.h"

FirstForm::FirstForm(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::FirstForm)
{
    ui->setupUi(this);
    secondForm = nullptr;
}

FirstForm::~FirstForm()
{
    if(secondForm)
    {
        delete secondForm;
    }
    delete ui;
}

void FirstForm::on_pushButton_clicked()
{
    if(!secondForm)
    {
        secondForm = new SecondForm(this);
        secondForm->show();
    }
}

