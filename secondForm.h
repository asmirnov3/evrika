#ifndef SECONDFORM_H
#define SECONDFORM_H

#include <QDialog>
#include <QFile>

namespace Ui {
class SecondForm;
}

class SecondForm : public QDialog
{
    Q_OBJECT

public:
    explicit SecondForm(QWidget *parent = nullptr);
    ~SecondForm();

private slots:
    void on_pushButton_clicked();

private:
    Ui::SecondForm *ui;
};

#endif // SECONDFORM_H
