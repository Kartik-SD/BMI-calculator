#include <iostream>
#include <iomanip> // for formatting
using namespace std;

int main() {
    double weight, height, bmi;

    // cout << "==============================\n";
    cout << "     BMI CALCULATOR       \n";
    // cout << "==============================\n";/

    cout << "Enter your weight (in kilograms): ";
    cin >> weight;
    cout << "Enter your height (in meters): ";
    cin >> height;

    // BMI formula
    bmi = weight / (height * height);

    cout << "\nYour BMI is: " << fixed << setprecision(2) << bmi << endl;

    // cout << "\n==============================\n";
    cout << "       BMI CATEGORY          \n";
    // cout << "==============================\n";/

    if (bmi < 18.5)
        cout << "Underweight " << endl;
    else if (bmi >= 18.5 && bmi < 24.9)
        cout << "Normal weight " << endl;
    else if (bmi >= 25 && bmi < 29.9)
        cout << "Overweight " << endl;
    else
        cout << "Obese " << endl;

    // cout << "==============================\n";
    cout << "   Stay Healthy! \n";
    // cout << "==============================\n";

    return 0;
}
