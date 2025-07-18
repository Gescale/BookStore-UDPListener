#include "udplistenerwindow.h"

#include <QNetworkDatagram>
#include <QMessageBox>
#include <QTextStream>

UdpListenerWindow::UdpListenerWindow(QWidget *parent)
    : QMainWindow(parent), m_udpSocket(new QUdpSocket(this)), m_textEdit(new QTextEdit(this))
{
    setWindowTitle("UDP Listener");
    resize(500, 600);

    m_textEdit->setReadOnly(true);
    setCentralWidget(m_textEdit);

    if (!m_udpSocket->bind(QHostAddress::AnyIPv4, 45454)) {
        QMessageBox::critical(this, "UDP Bind Error", "Could not bind UDP socket.");
        return;
    }

    connect(m_udpSocket, &QUdpSocket::readyRead, this, &UdpListenerWindow::processPendingDatagrams);
}

UdpListenerWindow::~UdpListenerWindow() {}

void UdpListenerWindow::processPendingDatagrams()
{
    while (m_udpSocket->hasPendingDatagrams()) {
        QNetworkDatagram datagram = m_udpSocket->receiveDatagram();
        QByteArray data = datagram.data();

        QString xmlString = QString::fromUtf8(data);
        m_textEdit->setPlainText(xmlString);
    }
}
