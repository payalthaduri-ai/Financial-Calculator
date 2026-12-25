#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << "Developed by: Payal Thaduri" << endl;
  
    double principal, rate, time, interest;

    cout << "FINANCIAL CALCULATOR" << endl;
    cout << "Simple Interest Calculator" << endl;

    cout << "Enter principal amount: ";
    cin >> principal;

    cout << "Enter annual interest rate (%): ";
    cin >> rate;

    cout << "Enter time in years: ";
    cin >> time;

    interest = (principal * rate * time) / 100;

    cout << fixed << setprecision(2);
    cout << "Simple Interest: Rs. " << interest << endl;
    cout << "Total Amount: Rs. " << principal + interest << endl;

    return 0;
}
