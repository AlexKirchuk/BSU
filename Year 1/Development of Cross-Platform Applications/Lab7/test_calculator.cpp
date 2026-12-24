#include "calculator.h"
#include <QtTest>

class TestCalculator : public QObject
{
    Q_OBJECT

private slots:
    void testAddition();
    void testSubtraction();
    void testMultiplication();
    void testDivision();
    void testDivisionByZero();
};

void TestCalculator::testAddition()
{
    Calculator calc;
    QCOMPARE(calc.add(2, 3), 5.0);
}

void TestCalculator::testSubtraction()
{
    Calculator calc;
    QCOMPARE(calc.sub(5, 2), 3.0);
}

void TestCalculator::testMultiplication()
{
    Calculator calc;
    QCOMPARE(calc.mul(3, 4), 12.0);
}

void TestCalculator::testDivision()
{
    Calculator calc;
    bool ok;
    QCOMPARE(calc.div(10, 2, ok), 5.0);
    QVERIFY(ok);
}

void TestCalculator::testDivisionByZero()
{
    Calculator calc;
    bool ok;
    calc.div(1, 0, ok);
    QVERIFY(!ok);
}

QTEST_MAIN(TestCalculator)
#include "test_calculator.moc"
