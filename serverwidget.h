#ifndef SERVERWIDGET_H
#define SERVERWIDGET_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class ServerWidget; }
QT_END_NAMESPACE

class ServerWidget : public QWidget
{
    Q_OBJECT

public:
    ServerWidget(QWidget *parent = nullptr);
    ~ServerWidget();

private:
    Ui::ServerWidget *ui;
};
#endif // SERVERWIDGET_H
