#include <iostream>
#include <cmath>
using namespace std;

// Function to calculate 3-phase fault current
double threePhaseFault(double voltage_kV, double impedance) {
    double voltage_V = voltage_kV * 1000; // Convert kV to V
    double faultCurrent = voltage_V / (sqrt(3) * impedance);
    return faultCurrent;
}

// Function to calculate single line-to-ground fault current
double singleLineGroundFault(double voltage_kV, double impedance) {
    double voltage_V = voltage_kV * 1000;
    double faultCurrent = voltage_V / impedance;
    return faultCurrent;
}

int main() {

    double voltage_kV;
    double impedance;
    int choice;

    cout << "=========================================\n";
    cout << "   SHORT CIRCUIT FAULT CURRENT CALCULATOR\n";
    cout << "=========================================\n\n";

    cout << "Enter System Line-to-Line Voltage (in kV): ";
    cin >> voltage_kV;

    cout << "Enter System Impedance (in Ohms): ";
    cin >> impedance;

    cout << "\nSelect Fault Type:\n";
    cout << "1. Three-Phase Fault\n";
    cout << "2. Single Line-to-Ground Fault\n";
    cout << "Enter choice (1 or 2): ";
    cin >> choice;

    if (choice == 1) {
        double faultCurrent = threePhaseFault(voltage_kV, impedance);
        cout << "\nThree-Phase Fault Current = "
             << faultCurrent << " Amperes\n";
    }
    else if (choice == 2) {
        double faultCurrent = singleLineGroundFault(voltage_kV, impedance);
        cout << "\nSingle Line-to-Ground Fault Current = "
             << faultCurrent << " Amperes\n";
    }
    else {
        cout << "\nInvalid Choice!\n";
    }

    cout << "\n=========================================\n";
    cout << "Calculation Complete.\n";
    cout << "=========================================\n";

    return 0;
}
