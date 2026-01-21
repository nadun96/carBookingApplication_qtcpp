/********************************************************************************
** Form generated from reading UI file 'bookcar.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_BOOKCAR_H
#define UI_BOOKCAR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>

QT_BEGIN_NAMESPACE

class Ui_bookCar
{
public:
    QLabel *exitButton;
    QLineEdit *nameLineEdit;
    QPushButton *exitButton_2;
    QPushButton *bookcarButton;
    QLabel *nameLabel;
    QLabel *bookCarTitle;
    QLineEdit *ageLineEdit;
    QLabel *ageLabel;
    QRadioButton *maleRadioButton;
    QRadioButton *femaleradioButton;
    QLineEdit *pickupLineEdit;
    QLabel *pickLabel;
    QLabel *DestinationLabel;
    QLineEdit *destinationLineEdit;
    QLabel *selectCarLabel;
    QListWidget *selectCarListWidget;

    void setupUi(QDialog *bookCar)
    {
        if (bookCar->objectName().isEmpty())
            bookCar->setObjectName("bookCar");
        bookCar->resize(806, 520);
        exitButton = new QLabel(bookCar);
        exitButton->setObjectName("exitButton");
        exitButton->setGeometry(QRect(-470, -20, 1281, 591));
        exitButton->setPixmap(QPixmap(QString::fromUtf8("../../../Users/iamdk/OneDrive/Desktop/QT Assets/Project2 Asset/cab3.png")));
        nameLineEdit = new QLineEdit(bookCar);
        nameLineEdit->setObjectName("nameLineEdit");
        nameLineEdit->setGeometry(QRect(590, 70, 171, 31));
        QFont font;
        font.setPointSize(12);
        nameLineEdit->setFont(font);
        nameLineEdit->setStyleSheet(QString::fromUtf8("background-color: transparent;\n"
"border: 2px solid grey;\n"
"color: white;"));
        exitButton_2 = new QPushButton(bookCar);
        exitButton_2->setObjectName("exitButton_2");
        exitButton_2->setGeometry(QRect(540, 450, 91, 31));
        QFont font1;
        font1.setPointSize(10);
        exitButton_2->setFont(font1);
        exitButton_2->setStyleSheet(QString::fromUtf8("background-color: grey;\n"
"border-radius:10px;\n"
"color: black;"));
        bookcarButton = new QPushButton(bookCar);
        bookcarButton->setObjectName("bookcarButton");
        bookcarButton->setGeometry(QRect(660, 450, 91, 31));
        bookcarButton->setFont(font1);
        bookcarButton->setStyleSheet(QString::fromUtf8("background-color: green;\n"
"border-radius:10px;\n"
"color: black;"));
        nameLabel = new QLabel(bookCar);
        nameLabel->setObjectName("nameLabel");
        nameLabel->setGeometry(QRect(500, 70, 81, 41));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Colonna MT")});
        font2.setPointSize(14);
        font2.setBold(true);
        nameLabel->setFont(font2);
        nameLabel->setStyleSheet(QString::fromUtf8("color: white;"));
        bookCarTitle = new QLabel(bookCar);
        bookCarTitle->setObjectName("bookCarTitle");
        bookCarTitle->setGeometry(QRect(280, 20, 231, 41));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("Colonna MT")});
        font3.setPointSize(26);
        font3.setBold(true);
        bookCarTitle->setFont(font3);
        bookCarTitle->setStyleSheet(QString::fromUtf8("color: white;"));
        ageLineEdit = new QLineEdit(bookCar);
        ageLineEdit->setObjectName("ageLineEdit");
        ageLineEdit->setGeometry(QRect(590, 110, 171, 31));
        ageLineEdit->setFont(font);
        ageLineEdit->setStyleSheet(QString::fromUtf8("background-color: transparent;\n"
"border: 2px solid grey;\n"
"color: white;"));
        ageLabel = new QLabel(bookCar);
        ageLabel->setObjectName("ageLabel");
        ageLabel->setGeometry(QRect(500, 110, 81, 41));
        ageLabel->setFont(font2);
        ageLabel->setStyleSheet(QString::fromUtf8("color: white;"));
        maleRadioButton = new QRadioButton(bookCar);
        maleRadioButton->setObjectName("maleRadioButton");
        maleRadioButton->setGeometry(QRect(550, 170, 97, 22));
        maleRadioButton->setFont(font2);
        maleRadioButton->setStyleSheet(QString::fromUtf8("color: white;"));
        femaleradioButton = new QRadioButton(bookCar);
        femaleradioButton->setObjectName("femaleradioButton");
        femaleradioButton->setGeometry(QRect(660, 170, 101, 22));
        femaleradioButton->setFont(font2);
        femaleradioButton->setStyleSheet(QString::fromUtf8("color: white;"));
        pickupLineEdit = new QLineEdit(bookCar);
        pickupLineEdit->setObjectName("pickupLineEdit");
        pickupLineEdit->setGeometry(QRect(590, 210, 171, 31));
        pickupLineEdit->setFont(font);
        pickupLineEdit->setStyleSheet(QString::fromUtf8("background-color: transparent;\n"
"border: 2px solid grey;\n"
"color: white;"));
        pickLabel = new QLabel(bookCar);
        pickLabel->setObjectName("pickLabel");
        pickLabel->setGeometry(QRect(440, 210, 141, 41));
        pickLabel->setFont(font2);
        pickLabel->setStyleSheet(QString::fromUtf8("color: white;"));
        DestinationLabel = new QLabel(bookCar);
        DestinationLabel->setObjectName("DestinationLabel");
        DestinationLabel->setGeometry(QRect(440, 250, 141, 41));
        DestinationLabel->setFont(font2);
        DestinationLabel->setStyleSheet(QString::fromUtf8("color: white;"));
        destinationLineEdit = new QLineEdit(bookCar);
        destinationLineEdit->setObjectName("destinationLineEdit");
        destinationLineEdit->setGeometry(QRect(590, 250, 171, 31));
        destinationLineEdit->setFont(font);
        destinationLineEdit->setStyleSheet(QString::fromUtf8("background-color: transparent;\n"
"border: 2px solid grey;\n"
"color: white;"));
        selectCarLabel = new QLabel(bookCar);
        selectCarLabel->setObjectName("selectCarLabel");
        selectCarLabel->setGeometry(QRect(480, 280, 111, 41));
        selectCarLabel->setFont(font2);
        selectCarLabel->setStyleSheet(QString::fromUtf8("color: white;"));
        selectCarListWidget = new QListWidget(bookCar);
        selectCarListWidget->setObjectName("selectCarListWidget");
        selectCarListWidget->setGeometry(QRect(590, 290, 171, 121));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("MS Shell Dlg 2")});
        font4.setPointSize(12);
        selectCarListWidget->setFont(font4);
        selectCarListWidget->setStyleSheet(QString::fromUtf8("background-color: transparent;\n"
"border: 2px solid grey;\n"
"color: white;"));

        retranslateUi(bookCar);

        QMetaObject::connectSlotsByName(bookCar);
    } // setupUi

    void retranslateUi(QDialog *bookCar)
    {
        bookCar->setWindowTitle(QCoreApplication::translate("bookCar", "Dialog", nullptr));
        exitButton->setText(QString());
        exitButton_2->setText(QCoreApplication::translate("bookCar", "Exit", nullptr));
        bookcarButton->setText(QCoreApplication::translate("bookCar", "Book Car", nullptr));
        nameLabel->setText(QCoreApplication::translate("bookCar", "Name", nullptr));
        bookCarTitle->setText(QCoreApplication::translate("bookCar", "Book Car", nullptr));
        ageLabel->setText(QCoreApplication::translate("bookCar", "Age", nullptr));
        maleRadioButton->setText(QCoreApplication::translate("bookCar", "Male", nullptr));
        femaleradioButton->setText(QCoreApplication::translate("bookCar", "Female", nullptr));
        pickLabel->setText(QCoreApplication::translate("bookCar", "Pickup point", nullptr));
        DestinationLabel->setText(QCoreApplication::translate("bookCar", "Destination", nullptr));
        selectCarLabel->setText(QCoreApplication::translate("bookCar", "Select car", nullptr));
    } // retranslateUi

};

namespace Ui {
    class bookCar: public Ui_bookCar {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_BOOKCAR_H
