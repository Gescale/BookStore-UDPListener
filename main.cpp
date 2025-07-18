#include "udplistenerwindow.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    UdpListenerWindow listener;
    listener.show();

    return app.exec();
}
