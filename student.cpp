#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

class Student {
public:
    int id;
    char name[50];
    int age;
    char course[50];
    float marks;

    void addStudent();
    void displayStudent();
};

void Student::addStudent() {
    cout << "Enter Student ID: ";
    cin >> id;

    cout << "Enter Name: ";
    cin >> name;

    cout << "Enter Age: ";
    cin >> age;

    cout << "Enter Course: ";
    cin >> course;

    cout << "Enter Marks: ";
    cin >> marks;
}

void Student::displayStudent() {
    cout << left << setw(10) << id
         << setw(15) << name
         << setw(10) << age
         << setw(15) << course
         << setw(10) << marks << endl;
}

int main() {
    Student s;
    int choice;

    while (true) {
        cout << "\n===== Student Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            ofstream file("students.dat", ios::binary | ios::app);

            s.addStudent();
            file.write((char*)&s, sizeof(s));

            file.close();

            cout << "Student record added successfully!\n";
        }

        else if (choice == 2) {
            ifstream file("students.dat", ios::binary);

            cout << "\nStudent Records:\n";
            cout << left << setw(10) << "ID"
                 << setw(15) << "Name"
                 << setw(10) << "Age"
                 << setw(15) << "Course"
                 << setw(10) << "Marks" << endl;

            while (file.read((char*)&s, sizeof(s))) {
                s.displayStudent();
            }

            file.close();
        }

        else if (choice == 3) {
            cout << "Exiting Program...\n";
            break;
        }

        else {
            cout << "Invalid Choice!\n";
        }
    }

    return 0;
}