# Short Circuit Fault Current Calculator (C++)

## 📌 Overview

This project is a C++ based console application designed to calculate short circuit fault current in a power system.

The program computes:

- Three-Phase Fault Current
- Single Line-to-Ground Fault Current

It applies fundamental power system fault analysis equations using user-provided system voltage and impedance values.

---

## ⚙️ Engineering Background

Short circuit analysis is a critical part of:

- Power system protection
- Switchgear rating selection
- Circuit breaker sizing
- Substation design
- Industrial electrical safety

The fault current magnitude determines the required protective equipment ratings in power networks.

---

## 📐 Formulas Used

### 1️⃣ Three-Phase Fault Current

                V_LL 
    I_fault = ---------
              ( √3 × Z )

Where:
- V_LL = Line-to-Line Voltage (Volts)
- Z = System Impedance (Ohms)

---

### 2️⃣ Single Line-to-Ground Fault Current

               V_LL
    I_fault = -------
                 Z

---

## 🛠 Features

- Modular function-based design
- User input for system voltage (kV)
- User input for system impedance (Ohms)
- Fault type selection menu
- Automatic unit conversion (kV → V)
- Clean and structured console output

---

## 💻 Technologies Used

- C++
- Standard Template Library (STL)
- <cmath> library for mathematical operations

---

## 🚀 How to Run

### Step 1: Compile

Using g++:

```cpp
g++ fault_calculator.cpp -o fault_calculator
```

### Step 2: Execute

```bash
./fault_calculator
```

### 📌 Sample Input

```cpp
Enter System Line-to-Line Voltage (in kV): 11
Enter System Impedance (in Ohms): 5
Select Fault Type: 1
```

### 📌 Sample Output

```cpp
Three-Phase Fault Current = 1270.17 Amperes
```

## 🎯 Applications

- Electrical power system analysis

- Industrial plant protection studies

- Substation engineering calculations

- Academic learning tool for power system faults

## 📚 Learning Outcomes

- Understanding short circuit fault analysis

- Applying electrical engineering formulas in programming

- Modular C++ function implementation

- Engineering problem modeling using software