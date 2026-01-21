/********************************************************************************
** Form generated from reading UI file 'mainmenu.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINMENU_H
#define UI_MAINMENU_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_mainmenu
{
public:
    QDialogButtonBox *buttonBox;
    QLabel *exitButton;
    QLabel *mainmenuLabel;
    QPushButton *exitButton_2;
    QPushButton *bookcarButton_2;
    QPushButton *addcarButton_2;

    void setupUi(QDialog *mainmenu)
    {
        if (mainmenu->objectName().isEmpty())
            mainmenu->setObjectName("mainmenu");
        mainmenu->resize(719, 492);
        buttonBox = new QDialogButtonBox(mainmenu);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(290, 20, 81, 241));
        buttonBox->setOrientation(Qt::Vertical);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);
        exitButton = new QLabel(mainmenu);
        exitButton->setObjectName("exitButton");
        exitButton->setGeometry(QRect(-560, -70, 1281, 591));
        exitButton->setPixmap(QPixmap(QString::fromUtf8("../../../Users/iamdk/OneDrive/Desktop/QT Assets/Project2 Asset/cab3.png")));
        mainmenuLabel = new QLabel(mainmenu);
        mainmenuLabel->setObjectName("mainmenuLabel");
        mainmenuLabel->setGeometry(QRect(251, 40, 231, 41));
        QFont font;
        font.setFamilies({QString::fromUtf8("Colonna MT")});
        font.setPointSize(26);
        font.setBold(true);
        mainmenuLabel->setFont(font);
        mainmenuLabel->setStyleSheet(QString::fromUtf8("color: white;"));
        exitButton_2 = new QPushButton(mainmenu);
        exitButton_2->setObjectName("exitButton_2");
        exitButton_2->setGeometry(QRect(600, 420, 71, 21));
        QFont font1;
        font1.setPointSize(10);
        exitButton_2->setFont(font1);
        exitButton_2->setStyleSheet(QString::fromUtf8("background-color: grey;\n"
"border-radius:10px;\n"
"color: black;"));
        bookcarButton_2 = new QPushButton(mainmenu);
        bookcarButton_2->setObjectName("bookcarButton_2");
        bookcarButton_2->setGeometry(QRect(510, 280, 111, 41));
        bookcarButton_2->setFont(font1);
        bookcarButton_2->setStyleSheet(QString::fromUtf8("background-color: purple;\n"
"border-radius:10px;\n"
"color: white;"));
        addcarButton_2 = new QPushButton(mainmenu);
        addcarButton_2->setObjectName("addcarButton_2");
        addcarButton_2->setGeometry(QRect(510, 210, 111, 41));
        addcarButton_2->setFont(font1);
        addcarButton_2->setStyleSheet(QString::fromUtf8("background-color: orange;\n"
"border-radius:10px;\n"
"color: white;"));

        retranslateUi(mainmenu);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, mainmenu, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, mainmenu, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(mainmenu);
    } // setupUi

    void retranslateUi(QDialog *mainmenu)
    {
        mainmenu->setWindowTitle(QCoreApplication::translate("mainmenu", "Dialog", nullptr));
        exitButton->setText(QString());
        mainmenuLabel->setText(QCoreApplication::translate("mainmenu", "Car Booking", nullptr));
        exitButton_2->setText(QCoreApplication::translate("mainmenu", "Exit", nullptr));
        bookcarButton_2->setText(QCoreApplication::translate("mainmenu", "Book Car", nullptr));
        addcarButton_2->setText(QCoreApplication::translate("mainmenu", "Add Car", nullptr));
    } // retranslateUi

};

namespace Ui {
    class mainmenu: public Ui_mainmenu {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINMENU_H
