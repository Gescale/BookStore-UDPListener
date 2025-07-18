#ifndef UDPLISTENERWINDOW_H
#define UDPLISTENERWINDOW_H

#include <QMainWindow>
#include <QUdpSocket>
#include <QTextEdit>
#include <QVBoxLayout>

class UdpListenerWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit UdpListenerWindow(QWidget *parent = nullptr);
    ~UdpListenerWindow();

private slots:
    void processPendingDatagrams();

private:
    QUdpSocket *m_udpSocket;
    QTextEdit *m_textEdit;
};

#endif // UDPLISTENERWINDOW_H
