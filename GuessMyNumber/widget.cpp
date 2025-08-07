#include "widget.h"
#include <qdebug.h>


#include <stdio.h>     
#include <stdlib.h>     
#include <time.h>     
#include "ui_widget.h"

widget::widget(QWidget *parent)
    : QWidget(parent)
{
    ui.setupUi(this);

	std::srand(std::time(nullptr)); 
    secret_number = std::rand() % 10 + 1; 
    qDebug() << secret_number;

	ui.startOverButton->setDisabled(true);

    ui.messageLable->setText("");
    
    

}

widget::~widget()
{}


void widget::on_guessNumButton_clicked()

{
    qDebug() << "on guess clicked";

    guess_number = ui.numberSpinBox->value();
    if (guess_number == secret_number) {
        ui.messageLable->setText(
            "Congratulation, the number is "
            + QString::number(guess_number));


        ui.guessNumButton->setDisabled(true);
        ui.startOverButton->setDisabled(false);

    }
    else {
        if (secret_number < guess_number) {
            ui.messageLable->setText("Number is lower than that");
        }
        if (secret_number > guess_number) {
            ui.messageLable->setText("Number is higher than that");
        }

    }
    
}

void widget::on_startOverButton_clicked()
{
    ui.guessNumButton->setDisabled(false);
    ui.startOverButton->setDisabled(true);
    ui.numberSpinBox->setValue(1);
    secret_number = rand() % 10 + 1;
    ui.messageLable->setText("");
}


