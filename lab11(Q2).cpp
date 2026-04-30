#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inFile("numbers.txt");

    if (!inFile) {
        cout << "Error: File not found!" << endl;
        return 1;
    }

    int lineCount = 0;
    string line;

    while (getline(inFile, line)) {
        lineCount++;
    }

    inFile.close();

    cout << "Total number of lines: " << lineCount << endl;

    return 0;
}
