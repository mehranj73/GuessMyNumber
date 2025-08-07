#include "widget.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    widget window;
    window.show();
    return app.exec();
}
