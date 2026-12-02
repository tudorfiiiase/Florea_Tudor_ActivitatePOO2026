#include <iostream>
#include <cmath> // pentru pow
using namespace std;

// Clasa de bază Calculator
class Calculator {
public:
    // Metodă supraîncărcată pentru adunare - întregi
    int aduna(int a, int b) {
        return a + b;
    }

    // Metodă supraîncărcată pentru adunare - numere cu virgulă mobilă
    virtual double aduna(double a, double b) {
        return a + b;
    }
};

// Clasa derivată CalculatorStiintific
class CalculatorStiintific : public Calculator {
public:
    // Supradefinirea metodei pentru adunare - numere cu virgulă mobilă
    double aduna(double a, double b) override {
        cout << "[Scientific addition]";
        return a + b;
    }

    // Metodă pentru calculul puterii (supraîncărcare)
    double putere(double baza, double exponent) {
        return pow(baza, exponent);
    }

    // Metodă pentru calculul puterii (supraîncărcare) - întregi
    int putere(int baza, int exponent) {
        return static_cast<int>(pow(baza, exponent));
    }
};

int main() {
    // Instanță a clasei Calculator
    Calculator calc;
    cout << "Adunare intregi (Calculator): " << calc.aduna(3, 5) << endl;
    cout << "Adunare double (Calculator): " << calc.aduna(3.5, 2.5) << endl;

    // Instanță a clasei CalculatorStiintific
    CalculatorStiintific calcStiintific;
    cout << "Adunare intregi (CalculatorStiintific): " << calcStiintific.aduna(7, 8) << endl;
    cout << "Adunare double (CalculatorStiintific): " << calcStiintific.aduna(5.5, 4.5) << endl;

    // Calculul puterii
    cout << "Putere (int): " << calcStiintific.putere(2, 3) << endl;
    cout << "Putere (double): " << calcStiintific.putere(2.5, 3.5) << endl;

    return 0;
}
