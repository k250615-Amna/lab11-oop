#include <iostream>
#include <fstream>
using namespace std;

int main() {

    ofstream outFile("numbers.txt");

    if (!outFile) {
        cout << "Error creating file!" << endl;
        return 1;
    }

    cout << "Writing 10 numbers to file..." << endl;

    int num;
    for (int i = 0; i < 10; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> num;
        outFile << num << endl;
    }

    outFile.close();

  
    ifstream inFile("numbers.txt");

    if (!inFile) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << "Even numbers in file are: "<<endl;

    int number;
    while (inFile >> number) {
        if (number % 2 == 0) {
            cout << number << endl;
        }
    }

    inFile.close();

    return 0;
}
