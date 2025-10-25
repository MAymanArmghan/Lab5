#include <iostream>
using namespace std;
int main () {
    int num1, num2,num3;
    int middlenum;
    cout<< "enter first number:  " <<endl;
    cin>>num1;
    cout<< "enter second number:  " <<endl;
    cin>> num2;
    cout<<"enter third number:  " <<endl;
    cin>> num3;

    if ((num2 <= num1 && num1 <= num3) || (num3 <= num1 && num1 <= num2)) {
        middlenum = num1;
    }
    else if ((num1 <= num2 && num2 <= num3) || (num3 <= num2 && num2 <= num1)) {
        middlenum = num2;
    }
    else {
        middlenum = num3;
    }
    cout << "middle number is: " << middlenum << endl;
        return 0;
    }