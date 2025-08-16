#include <iostream>
#include <fstream>
using namespace std;

// Function to calculate average
double calculateAverage(int arr[], int size) {
    int sum = 0;
    // TODO: Loop through array to calculate sum
    // sum += ...

    for(int i = 0; i < size; i++){
        sum += arr[i];
    }

    int average = sum / size; 

    return average; // TODO: return the correct average
}

int main() {
    string firstName, lastName;
    int scores[5];

    // Step 1: Get name
    cout << "Enter first name: ";
    // TODO: use getline() to read first name
    getline(cin, firstName);
    cout << "Enter last name: ";
    // TODO: use getline() to read last name
    getline(cin, lastName);

    // Step 2: Combine and display
    string fullName = ""; 
    // TODO: concatenate firstName and lastName
    cout << "Full name: " << endl;
    fullName = firstName + lastName; 
    // TODO: print full name
    cout << fullName << endl;
    cout << "Name length: " << endl; 
    // TODO: print length
    cout << fullName.length() << endl;

    // Step 3: Get scores
    cout << "\nEnter 5 scores: ";
    // TODO: loop to input scores
    for(int i = 0; i < 5; i++){
        cin >> scores[i] ;
    }

    // Step 4: Pointer example - change first score
    int* ptr = nullptr; 
    // TODO: point to the first score
    ptr = &scores[0];
    // TODO: increase the first score using the pointer
    *ptr += 5; 
    // Step 5: Calculate average
    double avg = 0; 
    // TODO: call calculateAverage()
    calculateAverage(scores, 5);
    cout << "Average score: " << endl; 
    // TODO: print average
    avg = calculateAverage(scores, 5);
    cout << avg << endl;

    // Step 6: Save to file
    ofstream outFile("student.txt");
    // TODO: write full name, scores, and average to file
     if(outFile.is_open()) {
        outFile << "FullName : " << fullName << endl;
        for(int i = 0; i < 5; i++){
            outFile << "Score "<< i << " : " << scores[i] << endl;
        }
        outFile << "The Average : " << avg << endl;
     }
    outFile.close();

    // Step 7: Read from file
    ifstream inFile("student.txt");
    string line;
    cout << "\nReading from file:" << endl;
    // TODO: loop to read and print file content
    if(inFile.is_open()){
        while (getline(inFile, line)){
            cout << line << endl;
        }
    }
    inFile.close();

    return 0;
}
