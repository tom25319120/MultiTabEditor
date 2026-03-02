#ifndef MULTITABEDITOR_H
#define MULTITABEDITOR_H

#include <QMainWindow>

class MultiTabEditor : public QMainWindow
{
    Q_OBJECT

public:
    MultiTabEditor(QWidget *parent = nullptr);
    ~MultiTabEditor();
};
#endif // MULTITABEDITOR_H
