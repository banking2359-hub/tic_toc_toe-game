#include <iostream>
#include <string>
using namespace std;

// Function to calculate regular salary
float calculateSalary(int hours, float rate) {
    return (hours > 48) ? 48 * rate : hours * rate;
}

// Function to calculate overtime pay
float calculateOvertimePay(int hours, float rate) {
    return (hours > 48) ? (hours - 48) * (rate * 1.5) : 0;
}

// Function to determine work status
string getStatus(float salary) {
    if (salary > 2000) return "Full-time";
    else if (salary > 1000) return "Part-time";
    else return "Temporary";
}

int main() {
    const int employeeCount =1000;
    int numEmployees;
    cout << "Enter the number of employees: ";
    cin >> numEmployees;
    string names[employeeCount];
    int hoursWorked[employeeCount];
    float hourlyRate[employeeCount];
    float totalSalaries[employeeCount];

    // Input employee details
    for (int i = 0; i < numEmployees; i++) {
        cout << "Enter name of employee " << i + 1 << ": ";
        cin >> names[i];
        cout << "Enter hours worked by " << names[i] << ": ";
        cin >> hoursWorked[i];
        cout << "Enter hourly rate for " << names[i] << ": ";
        cin >> hourlyRate[i];
        cout<<endl;
    }

    // Process and display pay slips
    for (int i = 0; i < numEmployees; i++) {
        float regularPay = calculateSalary(hoursWorked[i], hourlyRate[i]);
        float overtimePay = calculateOvertimePay(hoursWorked[i], hourlyRate[i]);
        float totalPay = regularPay + overtimePay;
        totalSalaries[i] = totalPay;



        cout << "\n--------pay slip-------------------\n";
        cout << "Employee Name:" << names[i] << "\n";
        cout << "Hours Worked:" << hoursWorked[i] << "\n";
        cout << "Hourly Rate:" << hourlyRate[i]<<" birr" << "\n";
        cout << "regular pay:" << regularPay<<" birr" << "\n";
        cout << "Overtime Pay:" << overtimePay <<" birr"<< "\n";
        cout << "Total Pay:" << totalPay<<" birr" << "\n";
        cout << "worked Status: " << getStatus(totalPay) << "\n";
        cout << "----------------------------------\n"<<endl;
    }

    return 0;
}


