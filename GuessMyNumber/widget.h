#pragma once

#include <QtWidgets/QWidget>
#include "ui_widget.h"

class widget : public QWidget
{
    Q_OBJECT

public:
    widget(QWidget *parent = nullptr);
    ~widget();


private slots:
	void on_guessNumButton_clicked();
	void on_startOverButton_clicked();

private:
    Ui::widgetClass ui;
	int secret_number; // The number to guess
    int guess_number;
};

