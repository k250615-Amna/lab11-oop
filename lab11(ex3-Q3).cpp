#include <iostream>
#include <fstream>
using namespace std;

class Student {
private:
    int id;
    string name;
    float gpa;

public:
    void input() {
        cout << "Enter ID: ";
        cin >> id;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter GPA: ";
        cin >> gpa;
    }

    void writeToFile() {
        ofstream file("classes.txt", ios::app);
        file << id << " " << name << " " << gpa << endl;
        file.close();
    }


    void displayAllStudents() {
        ifstream file("classes.txt");

        if (!file) {
            cout << "File not found!" << endl;
            return;
        }

        cout << "All Student Records: "<<endl;

        while (file >> id >> name >> gpa) {
            cout << "ID: " << id << endl;
            cout << "Name: " << name << endl;
            cout << "GPA: " << gpa << endl;
  
        }

        file.close();
    }
};

int main() {
    Student s;

    for (int i = 0; i < 5; i++) {
        cout << "\nEnter details of Student " << i + 1 << endl;
        s.input();
        s.writeToFile();
    }

    cout << "\n5 student records stored in classes.txt!\n";


    s.displayAllStudents();

    return 0;
}
