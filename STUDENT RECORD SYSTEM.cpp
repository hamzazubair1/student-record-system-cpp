#include <iostream>
#include <string>
using namespace std;
int main() {
    double roll_no[50], class_num[50], admission_year[50];
    string name[50], course[50], mobile_no[50];
    int total = 0;
    int value;
    cout << "---STUDENT RECORD SYSTEM---" << endl;
    while (true) {
        cout << "Press 1 to Enter data" << endl;
        cout << "Press 2 to Show data" << endl;
        cout << "Press 3 to Search data" << endl;
        cout << "Press 4 to Update data" << endl;
        cout << "Press 5 to Delete data" << endl;
        cout << "Press 6 to Quit" << endl;
        cin >> value;
        switch (value) {
        case 1: {
            int sc;
            cout << "How many students do you want to enter?" << endl;
            cin >> sc;

            if (total == 0) {
                total = sc;
            }
            else {
                total += sc;
            }

            for (int i = total - sc; i < total; i++) {
                cout << "\nEnter the Data of student " << i + 1 << endl;
                cout << "Enter Roll NO: ";
                cin >> roll_no[i];
                cout << "Enter Name: ";
                cin >> name[i];
                cout << "Enter Class: ";
                cin >> class_num[i];
                cout << "Enter Course: ";
                cin >> course[i];
                cout << "Enter Mobile NO: ";
                cin >> mobile_no[i];
                cout << "Enter Admission Year: ";
                cin >> admission_year[i];
            }
            break;
        }

        case 2: {
            if (total == 0) {
                cout << "No Data Entered" << endl;
            }
            else {
                for (int i = 0; i < total; i++) {
                    cout << "\nData of Student " << i + 1 << endl;
                    cout << "Roll NO: " << roll_no[i] << endl;
                    cout << "Name: " << name[i] << endl;
                    cout << "Class: " << class_num[i] << endl;
                    cout << "Course: " << course[i] << endl;
                    cout << "Mobile NO: " << mobile_no[i] << endl;
                    cout << "Admission Year: " << admission_year[i] << endl;
                }
            }
            break;
        }

        case 3: {
            if (total == 0) {
                cout << "No Data Entered" << endl;
            }
            else {
                int rollno;
                cout << "Enter the Roll NO of the student: ";
                cin >> rollno;

                int found = 0;
                for (int i = 0; i < total; i++) {
                    if (roll_no[i] == rollno) {
                        cout << "\nRoll NO: " << roll_no[i] << endl;
                        cout << "Name: " << name[i] << endl;
                        cout << "Class: " << class_num[i] << endl;
                        cout << "Course: " << course[i] << endl;
                        cout << "Mobile NO: " << mobile_no[i] << endl;
                        cout << "Admission Year: " << admission_year[i] << endl;
                        found = 1;
                        break;
                    }
                }
                if (found == 0) {
                    cout << "Record not found." << endl;
                }
            }
            break;
        }

        case 4: {
            if (total == 0) {
                cout << "No Data Entered" << endl;
            }
            else {
                int rollno;
                cout << "Enter the Roll NO of the student to update: ";
                cin >> rollno;

                int updated = 0;
                for (int i = 0; i < total; i++) {
                    if (roll_no[i] == rollno) {
                        cout << "\nPrevious Data" << endl;
                        cout << "Roll NO: " << roll_no[i] << endl;
                        cout << "Name: " << name[i] << endl;
                        cout << "Class: " << class_num[i] << endl;
                        cout << "Course: " << course[i] << endl;
                        cout << "Mobile NO: " << mobile_no[i] << endl;
                        cout << "Admission Year: " << admission_year[i] << endl;

                        cout << "\nEnter New Data" << endl;
                        cout << "Enter Roll NO: ";
                        cin >> roll_no[i];
                        cout << "Enter Name: ";
                        cin >> name[i];
                        cout << "Enter Class: ";
                        cin >> class_num[i];
                        cout << "Enter Course: ";
                        cin >> course[i];
                        cout << "Enter Mobile NO: ";
                        cin >> mobile_no[i];
                        cout << "Enter Admission Year: ";
                        cin >> admission_year[i];
                        updated = 1;
                        break;
                    }
                }
                if (updated == 0) {
                    cout << "Record not found." << endl;
                }
            }
            break;
        }
        case 5: {
            if (total == 0) {
                cout << "No Data Entered" << endl;
            }
            else {
                int rollno;
                cout << "Enter the Roll NO of the student to delete: ";
                cin >> rollno;

                int found = 0;
                for (int i = 0; i < total; i++) {
                    if (roll_no[i] == rollno) {
                        found = 1;
                        for (int j = i; j < total - 1; j++) {
                            roll_no[j] = roll_no[j + 1];
                            name[j] = name[j + 1];
                            class_num[j] = class_num[j + 1];
                            course[j] = course[j + 1];
                            mobile_no[j] = mobile_no[j + 1];
                            admission_year[j] = admission_year[j + 1];
                        }
                        total--;
                        cout << "Record deleted successfully." << endl;
                        break;
                    }
                }
                if (found == 0) {
                    cout << "Record not found." << endl;
                }
            }
            break;
        }
         case 6: {
            cout << "Exiting the program." << endl;
            return 0;
        }
        default: {
            cout << "Invalid Input" << endl;
            break;
        }

        }
        cout << endl;
    }
    system("pause");
    return 0;
}
