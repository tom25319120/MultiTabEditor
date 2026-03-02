#include "multitabeditor.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MultiTabEditor w;
    w.show();
    return a.exec();
}
