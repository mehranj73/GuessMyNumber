#pragma once

#include <QtWidgets/QWidget>
#include "ui_widget.h"

class widget : public QWidget
{
    Q_OBJECT

public:
    widget(QWidget *parent = nullptr);
    ~widget();

private:
    Ui::widgetClass ui;
};

