#include "widget3.h"

Widget3::Widget3(QWidget *parent)
    : QWidget(parent)
{
    painter = new QPainter();
}
Widget3::~Widget3()
{

}

void Widget3::paintEvent( QPaintEvent * event )
{
    this->painter->begin(this);
    this->painter->drawRect(this->xy0.x, xy0.y, (xy.x - xy0.x), (xy.y - xy.y));
    this->painter->end();
}


void Widget3::mousePressEvent( QMouseEvent* event )
{
    if(event->button() == Qt::LeftButton && this->drow == false){
        xy0 = event->pos();
    }
    repaint();
}

void Widget3::mouseReleaseEvent( QMouseEvent* event )
{
    if(event->button() == Qt::LeftButton && this->drow == false){
        drow = true;
    }
    repaint();
}

void Widget3::mouseMoveEvent( QMouseEvent* event )
{
    if(event->button() == Qt::LeftButton && this->drow == false){
        xy = event->pos();
    }
    repaint();
}

