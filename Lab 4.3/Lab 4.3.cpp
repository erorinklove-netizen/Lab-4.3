// Lab 4.3.cpp : This file contains the 'main' function. Program execution begins and ends there.
// < яким≥в Ќатал≥€ > 
// Ћабораторна робота є 4.3
// –озгалуженн€, задане плоскою ф≥гурою.
// ¬ар≥ант 7
#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
using namespace std;

int main() {
    double a, b, c;
    double X_poch, X_k, dX;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "X_поч = "; cin >> X_poch;
    cout << "X_к≥н = "; cin >> X_k;
    cout << "dX = "; cin >> dX;

    if (dX == 0) {
        cerr << "ѕомилка: dX не може дор≥внювати 0." << endl;
        return 1;
    }

    const int widthX = 10;   // ширина стовпц€ X
    const int widthF = 14;   // ширина стовпц€ F(X)
    const int totalWidth = widthX + widthF + 7; // дл€ рамки

    cout << fixed << setprecision(4);
    cout << string(totalWidth, '-') << "\n";
    cout << "| " << setw(widthX) << left << "X"
        << " | " << setw(widthF) << left << "F(X)" << " |\n";
    cout << string(totalWidth, '-') << "\n";

    double eps = 1e-9;
    double x = X_poch;

    bool forward = (dX > 0);

    while ((forward && x <= X_k + eps) || (!forward && x >= X_k - eps)) {
        double F = 0;
        bool valid = true;

        if (x < 5 && fabs(c) > eps)
            F = -a * x * x - b;
        else if (x > 5 && fabs(c) < eps)
            F = (x - a) / x;
        else {
            if (fabs(c) < eps)
                valid = false;
            else
                F = -x / c;
        }

        cout << "| " << setw(widthX) << right << x << " | ";
        if (valid)
            cout << setw(widthF) << right << F << " |\n";
        else
            cout << setw(widthF) << right << "undef" << " |\n";

        x += dX;
    }

    cout << string(totalWidth, '-') << "\n";
    return 0;
}

