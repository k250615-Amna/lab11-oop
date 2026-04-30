#include <iostream>
#include <fstream>
#include <stdexcept>
using namespace std;

class Student {
public:
    int id;
    string name;
    float gpa;

    void input() {
        cout << "Enter ID: ";
        cin >> id;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter GPA: ";
        cin >> gpa;
    }

    void display() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "GPA: " << gpa << endl;
      
    }

    void saveToFile() {
        ofstream file("lab11.txt", ios::app);

        if (!file) {
            throw runtime_error("Error opening file for writing!");
        }

        file << id << " " << name << " " << gpa << endl;
        file.close();
    }

    void viewAll() {
        ifstream file("lab11.txt");

        if (!file) {
            throw runtime_error("Error opening file for reading!");
        }

        cout << "All Students: "<<endl;

        while (file >> id >> name >> gpa) {
            display();
        }

        file.close();
    }

    void searchStudent(int searchId) {
        ifstream file("lab11.txt");

        if (!file) {
            throw runtime_error("Error opening file for searching!");
        }

        bool found = false;

        while (file >> id >> name >> gpa) {
            if (id == searchId) {
                cout << "Student Found: "<<endl;
                display();
                found = true;
                break;
            }
        }

        if (!found) {
            cout << "Student not found!" << endl;
        }

        file.close();
    }
};

int main() {
    Student s;
    int choice;

    do {
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Search Student\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        try {
            switch (choice) {
                case 1:
                    s.input();
                    s.saveToFile();
                    cout << "Student added successfully!\n";
                    break;

                case 2:
                    s.viewAll();
                    break;

                case 3: {
                    int id;
                    cout << "Enter ID to search: ";
                    cin >> id;
                    s.searchStudent(id);
                    break;
                }

                case 4:
                    cout << "Exiting program...\n";
                    break;

                default:
                    cout << "Invalid choice!\n";
            }
        }
        catch (exception &e) {
            cout << "Exception: " << e.what() << endl;
        }

    } while (choice != 4);

    return 0;
}
