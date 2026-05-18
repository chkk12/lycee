#include <QtCore/QObject>
#include <QtTest/QtTest>
#include <QString>       //  QString
#include "personne.h"    // classe personne

class TestPersonne : public QObject {
    Q_OBJECT

private slots:

    void test_case1() {
        personne p("estelle", 'F');
        QVERIFY(p.getNom() == "estelle");
    }

    void test_case2() {
        personne p("estelle", 'F');
        QVERIFY(p.verifSexe('F'));
    }

    void test_case3() {
        personne p("estelle", ' ');
        QVERIFY(!p.verifSexe('F'));
        QVERIFY(!p.verifSexe('M'));
    }

    void test_case4() {
        personne p("didier", 'M');
        QVERIFY(p.verifSexe('M'));
    }

    void test_case5() {
        personne p("test", 'f');
        QVERIFY(!p.verifSexe('F'));
    }

    void test_case6() {
        personne p("test", 'm');
        QVERIFY(!p.verifSexe('M'));
    }

    void test_case7() {
        personne p("test", 'X');
        QVERIFY(!p.verifSexe('F'));
        QVERIFY(!p.verifSexe('M'));
    }

    void test_case8() {
        personne p("", 'F');
        QVERIFY(p.getNom() == "");
    }
};


