/********************************************************************************
** Form generated from reading UI file 'addcar.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDCAR_H
#define UI_ADDCAR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_addCar
{
public:
    QLabel *exitButton;
    QPushButton *exitButton_2;
    QLineEdit *carnoLineEdit;
    QLabel *carnoLabel;
    QPushButton *addCarButton;
    QLabel *addCarTitle;
    QLabel *brandLabel;
    QLineEdit *brandLineEdit;
    QLabel *carTypeLabel;
    QListWidget *carTypeListWidget;
    QLabel *fareLabel;
    QLineEdit *fareLineEdit;

    void setupUi(QDialog *addCar)
    {
        if (addCar->objectName().isEmpty())
            addCar->setObjectName("addCar");
        addCar->resize(780, 488);
        exitButton = new QLabel(addCar);
        exitButton->setObjectName("exitButton");
        exitButton->setGeometry(QRect(-610, -20, 1491, 591));
        exitButton->setPixmap(QPixmap(QString::fromUtf8("../../../Users/iamdk/OneDrive/Desktop/QT Assets/Project2 Asset/cab3.png")));
        exitButton_2 = new QPushButton(addCar);
        exitButton_2->setObjectName("exitButton_2");
        exitButton_2->setGeometry(QRect(530, 350, 91, 31));
        QFont font;
        font.setPointSize(10);
        exitButton_2->setFont(font);
        exitButton_2->setStyleSheet(QString::fromUtf8("background-color: grey;\n"
"border-radius:10px;\n"
"color: black;"));
        carnoLineEdit = new QLineEdit(addCar);
        carnoLineEdit->setObjectName("carnoLineEdit");
        carnoLineEdit->setGeometry(QRect(570, 110, 171, 31));
        QFont font1;
        font1.setPointSize(12);
        carnoLineEdit->setFont(font1);
        carnoLineEdit->setStyleSheet(QString::fromUtf8("background-color: transparent;\n"
"border: 2px solid grey;\n"
"color: white;"));
        carnoLabel = new QLabel(addCar);
        carnoLabel->setObjectName("carnoLabel");
        carnoLabel->setGeometry(QRect(480, 110, 81, 41));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Colonna MT")});
        font2.setPointSize(14);
        font2.setBold(true);
        carnoLabel->setFont(font2);
        carnoLabel->setStyleSheet(QString::fromUtf8("color: white;"));
        addCarButton = new QPushButton(addCar);
        addCarButton->setObjectName("addCarButton");
        addCarButton->setGeometry(QRect(650, 350, 91, 31));
        addCarButton->setFont(font);
        addCarButton->setStyleSheet(QString::fromUtf8("background-color: green;\n"
"border-radius:10px;\n"
"color: black;"));
        addCarTitle = new QLabel(addCar);
        addCarTitle->setObjectName("addCarTitle");
        addCarTitle->setGeometry(QRect(270, 30, 231, 41));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("Colonna MT")});
        font3.setPointSize(26);
        font3.setBold(true);
        addCarTitle->setFont(font3);
        addCarTitle->setStyleSheet(QString::fromUtf8("color: white;"));
        brandLabel = new QLabel(addCar);
        brandLabel->setObjectName("brandLabel");
        brandLabel->setGeometry(QRect(480, 160, 81, 41));
        brandLabel->setFont(font2);
        brandLabel->setStyleSheet(QString::fromUtf8("color: white;"));
        brandLineEdit = new QLineEdit(addCar);
        brandLineEdit->setObjectName("brandLineEdit");
        brandLineEdit->setGeometry(QRect(570, 160, 171, 31));
        brandLineEdit->setFont(font1);
        brandLineEdit->setStyleSheet(QString::fromUtf8("background-color: transparent;\n"
"border: 2px solid grey;\n"
"color: white;"));
        carTypeLabel = new QLabel(addCar);
        carTypeLabel->setObjectName("carTypeLabel");
        carTypeLabel->setGeometry(QRect(460, 210, 111, 41));
        carTypeLabel->setFont(font2);
        carTypeLabel->setStyleSheet(QString::fromUtf8("color: white;"));
        carTypeListWidget = new QListWidget(addCar);
        carTypeListWidget->setObjectName("carTypeListWidget");
        carTypeListWidget->setGeometry(QRect(570, 220, 171, 31));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("MS Shell Dlg 2")});
        font4.setPointSize(12);
        carTypeListWidget->setFont(font4);
        carTypeListWidget->setStyleSheet(QString::fromUtf8("background-color: transparent;\n"
"border: 2px solid grey;\n"
"color: white;"));
        fareLabel = new QLabel(addCar);
        fareLabel->setObjectName("fareLabel");
        fareLabel->setGeometry(QRect(490, 270, 81, 41));
        fareLabel->setFont(font2);
        fareLabel->setStyleSheet(QString::fromUtf8("color: white;"));
        fareLineEdit = new QLineEdit(addCar);
        fareLineEdit->setObjectName("fareLineEdit");
        fareLineEdit->setGeometry(QRect(570, 270, 171, 31));
        fareLineEdit->setFont(font1);
        fareLineEdit->setStyleSheet(QString::fromUtf8("background-color: transparent;\n"
"border: 2px solid grey;\n"
"color: white;"));

        retranslateUi(addCar);

        QMetaObject::connectSlotsByName(addCar);
    } // setupUi

    void retranslateUi(QDialog *addCar)
    {
        addCar->setWindowTitle(QCoreApplication::translate("addCar", "Dialog", nullptr));
        exitButton->setText(QString());
        exitButton_2->setText(QCoreApplication::translate("addCar", "Exit", nullptr));
        carnoLabel->setText(QCoreApplication::translate("addCar", "Car No", nullptr));
        addCarButton->setText(QCoreApplication::translate("addCar", "Add Car", nullptr));
        addCarTitle->setText(QCoreApplication::translate("addCar", "Add Car", nullptr));
        brandLabel->setText(QCoreApplication::translate("addCar", "Brand", nullptr));
        carTypeLabel->setText(QCoreApplication::translate("addCar", "Car Type", nullptr));
        fareLabel->setText(QCoreApplication::translate("addCar", "Fare", nullptr));
    } // retranslateUi

};

namespace Ui {
    class addCar: public Ui_addCar {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDCAR_H
