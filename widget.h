#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QPushButton>
#include <QSpinBox>
#include <QSlider>
#include <QLineEdit>
#include <QVBoxLayout>

QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();
    QVBoxLayout* layout = new QVBoxLayout( this );
    QPushButton* nextBT = new QPushButton( "next", this );
    QSpinBox* spin = new QSpinBox(0);
    QSlider* slider = new QSlider(0);
    QLineEdit* lineEd = new QLineEdit(0);
    QValidator* v = new QIntValidator(0,50,0);
private:
    Ui::Widget *ui;
public slots:
    void setValueSp(int);
    void setValueSl(int);
    void setValueEd(QString);
    void clicked();
};
#endif // WIDGET_H
