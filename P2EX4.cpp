#include <iostream>
using namespace std;

int main (){

    string sentences[3];

    for( int i = 0; i < 3; i++){
        if (i == 0) { 
            cout << "Enter First sentences : ";
        }else if( i == 1) {
            cout << "Enter Second Sentences : ";
        }else {
            cout << "Enter Third Sentences : ";
        }
        getline(cin, sentences[i]);
    }

    for(int i = 0; i < 3; i++){
        if (i == 0) { 
            cout << "First sentences : " << sentences[i] << "\n";
            
        }else if( i == 1) {
            cout << " Second Sentences : " << sentences[i] << "\n";
        }else {
            cout << "Third Sentences : " << sentences[i] << "\n";
        }
        cout << "Length of Sentences" << i+1 << " : " << sentences[i].length() << "\n";
    }

    return 0; 
}