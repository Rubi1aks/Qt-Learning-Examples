#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget){
    ui->setupUi(this);


    slider->setOrientation(Qt::Horizontal);
    slider->setRange(0,50);

    spin->setRange(0,50);

    lineEd->setValidator(v);

    layout->addWidget( spin );
    layout->addWidget(slider);
    layout->addWidget(lineEd);
    layout->addWidget( nextBT );

    connect(nextBT, SIGNAL(clicked()), this, SLOT(clicked()));
    connect(spin, SIGNAL(valueChanged(int)), this, SLOT(setValueSp(int)));
    connect(slider, SIGNAL(valueChanged(int)), this, SLOT(setValueSl(int)));
    connect(lineEd, SIGNAL(textChanged(QString)), this, SLOT(setValueEd(QString)));
}

Widget::~Widget(){
    delete ui;
    delete layout;
    delete nextBT ;
    delete spin ;
    delete slider ;
    delete lineEd;
}


void Widget::setValueSp(int a){
    lineEd->setText(QString::number(a));
    slider->setValue(a);
}
void Widget::setValueSl(int a){
    lineEd->setText(QString::number(a));
    spin->setValue(a);
}
void Widget::setValueEd(QString s){
    spin->setValue(s.toInt());
    slider->setValue(s.toInt());
}
void Widget::clicked(){
    lineEd->setText("0");
    spin->setValue(0);
    slider->setValue(0);

}
