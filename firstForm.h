#ifndef FIRSTFORM_H
#define FIRSTFORM_H

#include <QMainWindow>
#include "secondForm.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class FirstForm;
}
QT_END_NAMESPACE

class FirstForm : public QMainWindow
{
    Q_OBJECT
    SecondForm* secondForm;

public:
    FirstForm(QWidget *parent = nullptr);
    ~FirstForm();

private slots:
    void on_pushButton_clicked();

private:
    Ui::FirstForm *ui;
};
#endif // FIRSTFORM_H
