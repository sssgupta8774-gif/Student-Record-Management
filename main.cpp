#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    int rollNo;
    string name;
    int age;
    string course;

    void input() {
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cin.ignore(); // clear buffer
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Age: ";
        cin >> age;
        cin.ignore();
        cout << "Enter Course: ";
        getline(cin, course);
    }

    void display() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Course: " << course << endl;
    }
};

int main() {
    Student students[50];   // Array to store up to 50 students
    int count = 0;          // Number of students added
    int choice;

    do {
        cout << "\n--- Student Record Management ---\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search by Roll No\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                if(count < 50) {
                    students[count].input();
                    count++;
                } else {
                    cout << "Storage full!" << endl;
                }
                break;

            case 2:
                for(int i = 0; i < count; i++) {
                    cout << "\nStudent " << (i+1) << ":\n";
                    students[i].display();
                }
                break;

            case 3: {
                int roll;
                cout << "Enter Roll No to search: ";
                cin >> roll;
                bool found = false;
                for(int i = 0; i < count; i++) {
                    if(students[i].rollNo == roll) {
                        cout << "\nRecord Found:\n";
                        students[i].display();
                        found = true;
                        break;
                    }
                }
                if(!found) cout << "No record found!" << endl;
                break;
            }

            case 4:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }
    } while(choice != 4);

    return 0;
}
