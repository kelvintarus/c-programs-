#include <iostream>
#include <string>
using namespace std;
string name;double unitsConsumed; double ratePerunit=0.5;
double bill;double discount;double waterBill;
void getCustomerDetails(){
cout<<"Enter customer name:";
cin>>name;
cout<<"Enter the number of units consumed:";
cin>>unitsConsumed;
}
double calculateBill(){
bill=unitsConsumed * ratePerunit;
return bill;
}
double applyDiscount(){
if (unitsConsumed>100){
discount=bill*0.1;
return discount;
}
else {return 0;}

}
void displayBill()
{
    cout << "\n===== WATER BILL =====" << endl;
    cout << "Customer Name: " << name << endl;
    cout << "Units Consumed: " << unitsConsumed << endl;
    cout << "Bill Before Discount: Ksh " << bill << endl;
    cout << "Discount: Ksh " << discount << endl;
    cout << "Final Amount Payable: Ksh " << bill - discount << endl;
}  int main(){
 getCustomerDetails();
calculateBill();
applyDiscount();
waterBill= bill- discount;
displayBill();
return 0;


}
