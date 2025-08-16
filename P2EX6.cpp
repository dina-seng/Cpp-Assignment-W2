#include <iostream>
using namespace std;

int maxNumber(int array[5]){
    int max = array[0];
    for (int i = 0; i < 5 ; i++)
    {
        if(array[i] > max){
            max = array[i];
        }
    }
    return max;    

}

int minNumber(int array[5]){
    int min = array[0];
    for(int i =0; i < 5; i++){
        if(array[i] < min){
            min = array[i];
        }
    }
    return min;
}   

int main(){

    int arr[5];
    cout << "Enter 5 number : ";
    for(int i = 0; i < 5; i++){
        cin >> arr[i];
    }

    cout << "The maximum number in array is : " << maxNumber(arr) << "\n"; 

    cout << "The minimum number in array is : " << minNumber(arr) << "\n";
    return 0;
}