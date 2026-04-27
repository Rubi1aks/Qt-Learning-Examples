#ifndef WIDGET2_H
#define WIDGET2_H

#include <QWidget>
#include <QObject>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QRadioButton>
#include <QPushButton>
#include <QPalette>


class Widget2 : public QWidget
{
    Q_OBJECT

public:
    Widget2(QWidget *parent = nullptr);
    ~Widget2();
    QHBoxLayout* qhb = new QHBoxLayout(this);
    QVBoxLayout* Lqvb = new QVBoxLayout(this);
    QVBoxLayout* Rqvb = new QVBoxLayout(this);
    QRadioButton* redRB = new QRadioButton("red", this);
    QRadioButton* yellowRB = new QRadioButton("yellow", this);
    QPushButton* greenBT = new QPushButton("green", this);
    QPushButton* blueBT = new QPushButton("blue", this);
    QPalette* palette = new QPalette();
public slots:
    void red();
    void yel();
    void gre();
    void blu();
};
#endif // WIDGET_H
