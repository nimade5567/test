#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QPainter>
#include <QDebug>
#include <QPixmap>
#include <QLabel>
#include <QMouseEvent>
#include  "mysql.h"
#include <string>
class widget : public QWidget
{
    Q_OBJECT
public:
    explicit widget(QWidget *parent = nullptr);
protected:
    QPixmap CreateAndDrawPixmap();
    void mouseMoveEvent(QMouseEvent *event) override;
private:
    QPixmap pixmap;
    QLabel *label=new QLabel(this);
    void showmyself(int x,int y);
    void connectmysal(int x,int y);
    MYSQL* conn=mysql_init(nullptr);
    signals:

    };
#endif // WIDGET_H
