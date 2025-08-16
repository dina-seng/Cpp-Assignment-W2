#include <iostream> 
using namespace std;

int largestNumber( int num1, int num2){
    if(num1 > num2){
        return num1;
    }else{ 
        return num2;
    }
}
int main(){

    int firstNum;
    cout << "enter first number : "; 
    cin >> firstNum;

    int secondNum;
    cout << "enter second number : ";
    cin >> secondNum;

    cout << "The largest Number is : " << largestNumber(firstNum, secondNum) << endl;
    
    return 0; 
}