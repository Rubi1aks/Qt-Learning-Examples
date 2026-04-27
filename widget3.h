#ifndef WIDGET3_H
#define WIDGET3_H

#include <QWidget>
#include <QPainter>
#include <QMouseEvent>

class Widget3 : public QWidget
{
    Q_OBJECT
public:
    Widget3(QWidget *parent = nullptr);
    ~Widget3();
private:
    QPoint xy0;
    QPoint xy;
    bool drow = false;

protected:
    QPainter* painter;
    virtual void paintEvent( QPaintEvent * event );
    virtual void mousePressEvent( QMouseEvent* event );
    virtual void mouseReleaseEvent( QMouseEvent* event );
    virtual void mouseMoveEvent( QMouseEvent* event );
private slots:
};

#endif // WIDGET3_H
