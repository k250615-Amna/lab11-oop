#include <iostream>
#include <fstream>
using namespace std;

int main(){
    string name;
    int age;
    cout << "Enter name: ";
    getline(cin, name);
    cout << "Enter age: ";
    cin >> age;

    ofstream outFile("test.txt", ios::app);  

    if (!outFile){
        cout << "Error opening file!" << endl;
        return 1;
    }
    outFile << "Name: " << name << endl;
    outFile << "Age: " << age << endl;
  
    outFile.close();
    cout << "Data successfully appended to file." << endl;

    return 0;
}
