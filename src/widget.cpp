//
// Created by jyh17353790598@163.com on 2026/1/19.
//

#include "../include/widget.h"

widget::widget(QWidget *parent):QWidget(parent){
    this->resize(600,600);
    this->setStyleSheet("QWidget { background-color: white; }");
    if (mysql_real_connect(conn,"localhost","root","Jyh173537.","test_db",3306,nullptr,0)) {
        qDebug()<<"connected";
    }
}

QPixmap widget::CreateAndDrawPixmap() {
    QPixmap pixmap(200,200);
    pixmap.fill(Qt::white);
    QPainter painter(&pixmap);
    painter.setRenderHint(QPainter::Antialiasing, true);
    painter.drawEllipse(0,0,100,100);
    return pixmap;
}

void widget::showmyself(int x,int y) {
    label->move(x-50,y-50);
    label->resize(210,210);
    label->setStyleSheet("QLabel { background-color: white; }");
    label->setPixmap(CreateAndDrawPixmap());
    qDebug()<<"yes";
    label->show();
}
void widget::mouseMoveEvent(QMouseEvent *event) {
    showmyself(event->pos().x(),event->pos().y());
    connectmysal(event->pos().x(),event->pos().y());
}

void widget::connectmysal(int x, int y) {
    mysql_query(conn,"use test_db");
    std::string str="insert into pos values (" + std::to_string(x) + "," + std::to_string(y) + ")";
    mysql_query(conn,str.c_str());
}

