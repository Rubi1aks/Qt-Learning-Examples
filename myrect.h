#ifndef MYRECT_H
#define MYRECT_H

#include <QObject>

class MyRect : public QObject
{
    Q_OBJECT
public:
    MyRect();
    void check( int x, int y );

};

#endif // MYRECT_H
