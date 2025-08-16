#include <iostream> 
using namespace std;

float calculateAverage(int score[], int size){
    int sum = 0; 
    for(int i = 0; i < size; i++){
        sum += score[i];
    }
    float  avg = sum / size;

    return avg;
}

int main (){
    int scores[5];
    cout << "enter 5 score : " ;
    for (int i = 0; i < 5; i++){
        cin >> scores[i];
    }

    cout << "The Average of Score is : " << calculateAverage(scores, 5);

    return 0; 
}