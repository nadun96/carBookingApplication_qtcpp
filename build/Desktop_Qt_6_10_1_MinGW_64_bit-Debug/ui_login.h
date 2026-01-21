/********************************************************************************
** Form generated from reading UI file 'login.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGIN_H
#define UI_LOGIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_login
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QPushButton *exitButton;
    QLabel *loginTitle;
    QLabel *passwordLabel;
    QLineEdit *passwordLineEdit;
    QPushButton *loginButton;
    QLineEdit *useridLineEdit;
    QLabel *userIDLabel;

    void setupUi(QMainWindow *login)
    {
        if (login->objectName().isEmpty())
            login->setObjectName("login");
        login->resize(758, 472);
        centralwidget = new QWidget(login);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(-580, -50, 1341, 591));
        label->setAutoFillBackground(false);
        label->setPixmap(QPixmap(QString::fromUtf8("C:/Users/Udaraka/Downloads/pexels-mani-862535-13498965.jpg")));
        label->setScaledContents(true);
        exitButton = new QPushButton(centralwidget);
        exitButton->setObjectName("exitButton");
        exitButton->setGeometry(QRect(449, 314, 91, 31));
        QFont font;
        font.setPointSize(10);
        exitButton->setFont(font);
        exitButton->setStyleSheet(QString::fromUtf8("background-color: grey;\n"
"border-radius:10px;\n"
"color: black;"));
        loginTitle = new QLabel(centralwidget);
        loginTitle->setObjectName("loginTitle");
        loginTitle->setGeometry(QRect(250, 24, 231, 41));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Colonna MT")});
        font1.setPointSize(26);
        font1.setBold(true);
        loginTitle->setFont(font1);
        loginTitle->setStyleSheet(QString::fromUtf8("color: white;"));
        passwordLabel = new QLabel(centralwidget);
        passwordLabel->setObjectName("passwordLabel");
        passwordLabel->setGeometry(QRect(400, 240, 101, 41));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Colonna MT")});
        font2.setPointSize(14);
        font2.setBold(true);
        passwordLabel->setFont(font2);
        passwordLabel->setStyleSheet(QString::fromUtf8("color: white;"));
        passwordLineEdit = new QLineEdit(centralwidget);
        passwordLineEdit->setObjectName("passwordLineEdit");
        passwordLineEdit->setGeometry(QRect(510, 240, 171, 31));
        QFont font3;
        font3.setPointSize(12);
        passwordLineEdit->setFont(font3);
        passwordLineEdit->setStyleSheet(QString::fromUtf8("background-color: transparent;\n"
"border: 2px solid grey;\n"
"color: white;"));
        passwordLineEdit->setEchoMode(QLineEdit::EchoMode::Password);
        loginButton = new QPushButton(centralwidget);
        loginButton->setObjectName("loginButton");
        loginButton->setGeometry(QRect(570, 314, 91, 31));
        loginButton->setFont(font);
        loginButton->setStyleSheet(QString::fromUtf8("background-color: green;\n"
"border-radius:10px;\n"
"color: black;"));
        useridLineEdit = new QLineEdit(centralwidget);
        useridLineEdit->setObjectName("useridLineEdit");
        useridLineEdit->setGeometry(QRect(510, 190, 171, 31));
        useridLineEdit->setFont(font3);
        useridLineEdit->setStyleSheet(QString::fromUtf8("background-color: transparent;\n"
"border: 2px solid grey;\n"
"color: white;"));
        userIDLabel = new QLabel(centralwidget);
        userIDLabel->setObjectName("userIDLabel");
        userIDLabel->setGeometry(QRect(430, 190, 81, 41));
        userIDLabel->setFont(font2);
        userIDLabel->setStyleSheet(QString::fromUtf8("color: white;"));
        login->setCentralWidget(centralwidget);

        retranslateUi(login);

        QMetaObject::connectSlotsByName(login);
    } // setupUi

    void retranslateUi(QMainWindow *login)
    {
        login->setWindowTitle(QCoreApplication::translate("login", "login", nullptr));
        label->setText(QString());
        exitButton->setText(QCoreApplication::translate("login", "Exit", nullptr));
        loginTitle->setText(QCoreApplication::translate("login", "Car Booking", nullptr));
        passwordLabel->setText(QCoreApplication::translate("login", "password", nullptr));
        loginButton->setText(QCoreApplication::translate("login", "Login", nullptr));
        userIDLabel->setText(QCoreApplication::translate("login", "userid", nullptr));
    } // retranslateUi

};

namespace Ui {
    class login: public Ui_login {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGIN_H
