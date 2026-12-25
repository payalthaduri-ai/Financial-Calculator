#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    int choice;
    double p, r, t, amount, interest, emi;

    cout << fixed << setprecision(2);
    cout << "Developed by: Payal Thaduri\n";

    do {
        cout << "\n===== FINANCIAL CALCULATOR =====\n";
        cout << "1. Simple Interest\n";
        cout << "2. Compound Interest\n";
        cout << "3. Loan EMI\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice))
            return 0;

        if (choice == 4)
            break;

        if (choice < 1 || choice > 3) {
            cout << "Invalid choice!\n";
            continue;
        }

        cout << "Enter principal amount: ";
        cin >> p;

        cout << "Enter annual interest rate (%): ";
        cin >> r;

        cout << "Enter duration in years: ";
        cin >> t;

        if (!cin)
            return 0;

        if (p <= 0 || r < 0 || t <= 0) {
            cout << "Invalid input!\n";
            continue;
        }

        switch (choice) {
            case 1:
                interest = p * r * t / 100;
                cout << "Simple Interest: Rs. " << interest << endl;
                cout << "Total Amount: Rs. " << p + interest << endl;
                break;

            case 2:
                amount = p * pow(1 + r / 100, t);
                cout << "Compound Interest: Rs. " << amount - p << endl;
                cout << "Total Amount: Rs. " << amount << endl;
                break;

            case 3:
                r = r / 1200;
                t = t * 12;

                if (r == 0)
                    emi = p / t;
                else
                    emi = p * r * pow(1 + r, t)
                        / (pow(1 + r, t) - 1);

                cout << "Monthly EMI: Rs. " << emi << endl;
                cout << "Total Repayment: Rs. " << emi * t << endl;
                break;
        }

    } while (choice != 4);

    cout << "Thank you for using the Financial Calculator!";
    return 0;
}
