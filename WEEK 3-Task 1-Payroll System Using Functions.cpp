#include <iostream>
#include <string>
using namespace std;
void getEmployeeDetails(string name,double salary,double hours,double ratePerHour,double overtimePay){
cout<<"Enter employee name:";
cin>>name;
out<<"Enter employee basic salary:";
cin>>salary;
cout<<"Enter employee overtime hours:";
cin>>hours;
cout<<"Enter overtime rate per hour";
cin>>ratePerHour;
}
double calculateOvertimePay(double overtimePay){
OvertimePay=hours×ratePerHour;
return OvertimePay;}
double calculateNetSalary(double netSalary){
OvertimePay=salary+overtimePay;
return netSalary;}
void displayPayslip() {
    cout << "\n========== EMPLOYEE PAYSLIP ==========" << endl;
    cout << "Employee Name: " name<< endl;
    cout << "Basic Salary: " << Salary << endl;
    cout << "Overtime Hours: " <<hours << endl;
    cout << "Rate Per Hour: " << ratePerHour << endl;
    cout << "Overtime Pay: " << overtimePay << endl;
    cout << "Net Salary: " << netSalary << endl;
    cout << "=====================================" << endl;
}
int main(){
string name;
double salary, hours, ratePerHour;
getEmployeeDetails(name,salary,hours,ratePerHour);
calculateOvertimePay(overtimePay);
calculateNetSalary(netSalary);
displayPayslip();
return o;
}

