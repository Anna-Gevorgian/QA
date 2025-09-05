#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QGraphicsView>
#include <QGraphicsScene>
#include <QPushButton>

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

private:
    QGraphicsView *view;
    QGraphicsScene scene;
    QPushButton *zoomin,*zoomout,*rotateleft,*rotateright;

private slots:
           void slotZoomIn();
           void slotZoomOut();
           void slotRotateLeft();
           void slotRotateRight();

};
#endif // WIDGET_H
