#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <iomanip>
using namespace std;

double calculateTotal(double prices[], int size){
    double total = 0; 
    for(int i = 0 ; i  < size ; i++){
        total += prices[i];
    }

    return total;
}

int main(){

    const int Num_Product = 3;
    string products[Num_Product];
    double prices[Num_Product];

    for(int i = 0; i < Num_Product; i++){
        cout << "Enter Product " << i+1 << "Name : ";
        getline(cin, products[i]);

        cout << "Enter Price for " << products[i] << ": ";
        cin >> prices[i];
        cin.ignore();
    }

    double total = calculateTotal(prices, Num_Product);
    cout << "\n Total prices  = " << total << endl;

    double* ptr = &prices[0];
    *ptr += 5.0;
    cout << "Updated First Product price : " << *ptr << endl;

    total = calculateTotal(prices, Num_Product);
    cout << "New total price = " << total << endl;

    ofstream outFile("Product.txt");
    if(outFile.is_open()){
        outFile << "Product List : \n";
        for(int i = 0; i < Num_Product; i++){
            outFile << products[i] << "- $ "<< prices[i] << "\n";
        }
        outFile << "Total Price = $ " << total << "\n";
        outFile.close();
        cout << "Data Saved !!";
    }else {
        cout << " Error Open file ";
    }

    ifstream inFile("Product.txt");
    if(inFile.is_open()){
        cout << "\n---Reading from File---\n";
        string line; 
        while(getline(inFile, line)){
            cout << line << endl;
        }
        inFile.close();
    }else {
        cout << "Error open file !!";
    }


    return 0; 
}