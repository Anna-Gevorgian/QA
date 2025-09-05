#include "widget.h"
#include <QGraphicsItem>
#include <QGraphicsPixmapItem>
#include <QVBoxLayout>
#include <QPixmap>
#include <QGraphicsTextItem>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
{
    zoomin=new QPushButton("Zoom In");
    zoomout=new QPushButton("Zoom Out");
    rotateleft=new QPushButton("Rotate Left");
    rotateright=new QPushButton("Rotate RIght");

    view=new QGraphicsView(&scene);
    QGraphicsPixmapItem *PixItem=new QGraphicsPixmapItem();
    PixItem=scene.addPixmap(QPixmap(":/rec/picture/images.jpg"));

    QVBoxLayout *layout=new QVBoxLayout;

    QGraphicsTextItem *text;
    text=scene.addText("My text");

    text->setFlag(QGraphicsItem::ItemIsMovable);
    PixItem->setFlag(QGraphicsItem::ItemIsMovable);

    layout->addWidget(view);
    layout->addWidget(zoomin);
    layout->addWidget(zoomout);
    layout->addWidget(rotateleft);
    layout->addWidget(rotateright);

    setLayout(layout);

    connect(zoomin,SIGNAL(clicked()),this,SLOT(slotZoomIn()));
    connect(zoomout,SIGNAL(clicked()),this,SLOT(slotZoomOut()));
    connect(rotateleft,SIGNAL(clicked()),this,SLOT(slotRotateLeft()));
    connect(rotateright,SIGNAL(clicked()),this,SLOT(slotRotateRight()));


}

void Widget::slotZoomIn(){

    view->scale(1.1,1.1);
}

void Widget::slotZoomOut(){

     view->scale(1/1.1,1/1.1);
}

void Widget::slotRotateLeft(){

      view->rotate(-5);

}

void Widget::slotRotateRight(){

      view->rotate(5);
}


Widget::~Widget()
{
}

