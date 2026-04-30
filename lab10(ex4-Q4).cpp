#include <iostream>
#include <fstream>
using namespace std;

class Student {
public:
    int id;
    string name;

    void input() {
        cout << "Enter ID: ";
        cin >> id;

        cout << "Enter Name: ";
        cin >> name;
    }

    void writeToFile(ofstream &file) {
        file.write((char*)&id, sizeof(id));

        int len = name.size();
        file.write((char*)&len, sizeof(len));
        file.write(name.c_str(), len);
    }

    void readFromFile(ifstream &file) {
        file.read((char*)&id, sizeof(id));

        int len;
        file.read((char*)&len, sizeof(len));

        char *buffer = new char[len + 1];
        file.read(buffer, len);
        buffer[len] = '\0';

        name = buffer;
        delete[] buffer;
    }

    void display() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};

int main() {
    Student s[3];

  
    ofstream outFile("student.dat", ios::binary);

    cout << "Enter 3 students:\n";
    for (int i = 0; i < 3; i++) {
        s[i].input();
        s[i].writeToFile(outFile);
    }

    outFile.close();

    ifstream inFile("student.dat", ios::binary);

    cout << "Student Records: "<<endl;

    while (inFile.peek() != EOF) {  //.peek gives more control looks at the next line without reading it 
        Student temp;
        temp.readFromFile(inFile);
        temp.display();
    }

    inFile.close();

    return 0;
}
