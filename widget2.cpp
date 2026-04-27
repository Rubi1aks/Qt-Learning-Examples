#include "widget2.h"


Widget2::Widget2(QWidget *parent)
    : QWidget(parent)
{

    qhb->addLayout(Lqvb);
    qhb->addLayout(Rqvb);
    Lqvb->addWidget(redRB);
    Lqvb->addWidget(greenBT);
    Rqvb->addWidget(yellowRB);
    Rqvb->addWidget(blueBT);

    connect(redRB, SIGNAL(clicked()), this, SLOT(red()));
    connect(yellowRB, SIGNAL(clicked()), this, SLOT(yel()));
    connect(greenBT, SIGNAL(clicked()), this, SLOT(gre()));
    connect(blueBT, SIGNAL(clicked()), this, SLOT(blu()));

    this->redRB->setAutoExclusive(false);
    this->yellowRB->setAutoExclusive(false);
}
Widget2::~Widget2()
{
    delete qhb;
    delete Rqvb;
    delete redRB;
    delete yellowRB;
    delete greenBT;
    delete blueBT;
}


void Widget2::red()
{
    this->yellowRB->setChecked(false);
    this->palette->setColor(QPalette::Window, Qt::red);
    this->setAutoFillBackground(true);
    this->setPalette(*palette);
}
void Widget2::yel()
{
    this->redRB->setChecked(false);
    this->palette->setColor(QPalette::Window, Qt::yellow);
    this->setAutoFillBackground(true);
    this->setPalette(*palette);
}
void Widget2::gre()
{
    this->redRB->setChecked(false);
    this->yellowRB->setChecked(false);
    this->palette->setColor(QPalette::Window, Qt::green);
    this->setAutoFillBackground(true);
    this->setPalette(*palette);
}
void Widget2::blu()
{
    this->redRB->setChecked(false);
    this->yellowRB->setChecked(false);
    this->palette->setColor(QPalette::Window, Qt::blue);
    this->setAutoFillBackground(true);
    this->setPalette(*palette);
}
