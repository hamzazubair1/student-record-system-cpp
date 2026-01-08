#include <iostream>
#include <string>
using namespace std;

int main() {
    string roll_no[50], name[50], course[50], mobile_no[50], class_name[50];
    int admission_year[50];
    int total = 0, value;

    cout << "--- STUDENT RECORD SYSTEM ---" << endl;

    while (true) {
        cout << "\nPress 1 to Enter data";
        cout << "\nPress 2 to Show data";
        cout << "\nPress 3 to Search data";
        cout << "\nPress 4 to Update data";
        cout << "\nPress 5 to Delete data";
        cout << "\nPress 6 to Quit\n";
        cin >> value;

        switch (value) {
        case 1: {
            int sc;
            cout << "How many students do you want to enter? ";
            cin >> sc;

            for (int i = total; i < total + sc; i++) {
                cout << "\nEnter Roll No: ";
                cin >> roll_no[i];

                cin.ignore();
                cout << "Enter Full Name: ";
                getline(cin, name[i]);

                cout << "Enter Class: ";
                getline(cin, class_name[i]);

                cout << "Enter Course: ";
                cin >> course[i];

                cout << "Enter Mobile No: ";
                cin >> mobile_no[i];

                cout << "Enter Admission Year: ";
                cin >> admission_year[i];
            }
            total += sc;
            break;
        }

        case 2:
            if (total == 0)
                cout << "No Data Entered\n";
            else {
                for (int i = 0; i < total; i++) {
                    cout << "\nRoll No: " << roll_no[i];
                    cout << "\nName: " << name[i];
                    cout << "\nClass: " << class_name[i];
                    cout << "\nCourse: " << course[i];
                    cout << "\nMobile No: " << mobile_no[i];
                    cout << "\nAdmission Year: " << admission_year[i] << endl;
                }
            }
            break;

        case 3: {
            if (total == 0)
                cout << "No Data Entered\n";
            else {
                string r;
                cout << "Enter Roll No: ";
                cin >> r;
                bool found = false;
                for (int i = 0; i < total; i++) {
                    if (roll_no[i] == r) {
                        cout << "\nRoll No: " << roll_no[i];
                        cout << "\nName: " << name[i];
                        cout << "\nClass: " << class_name[i];
                        cout << "\nCourse: " << course[i];
                        cout << "\nMobile No: " << mobile_no[i];
                        cout << "\nAdmission Year: " << admission_year[i] << endl;
                        found = true;
                        break;
                    }
                }
                if (!found)
                    cout << "Record Not Found\n";
            }
            break;
        }

        case 4: {
            if (total == 0)
                cout << "No Data Entered\n";
            else {
                string r;
                cout << "Enter Roll No: ";
                cin >> r;
                bool updated = false;
                for (int i = 0; i < total; i++) {
                    if (roll_no[i] == r) {
                        cout << "Enter New Roll No: ";
                        cin >> roll_no[i];

                        cin.ignore();
                        cout << "Enter Full Name: ";
                        getline(cin, name[i]);

                        cout << "Enter Class: ";
                        getline(cin, class_name[i]);

                        cout << "Enter Course: ";
                        cin >> course[i];

                        cout << "Enter Mobile No: ";
                        cin >> mobile_no[i];

                        cout << "Enter Admission Year: ";
                        cin >> admission_year[i];

                        updated = true;
                        break;
                    }
                }
                if (!updated)
                    cout << "Record Not Found\n";
            }
            break;
        }

        case 5: {
            if (total == 0)
                cout << "No Data Entered\n";
            else {
                string r;
                cout << "Enter Roll No: ";
                cin >> r;
                bool found = false;
                for (int i = 0; i < total; i++) {
                    if (roll_no[i] == r) {
                        for (int j = i; j < total - 1; j++) {
                            roll_no[j] = roll_no[j + 1];
                            name[j] = name[j + 1];
                            class_name[j] = class_name[j + 1];
                            course[j] = course[j + 1];
                            mobile_no[j] = mobile_no[j + 1];
                            admission_year[j] = admission_year[j + 1];
                        }
                        total--;
                        found = true;
                        cout << "Record Deleted\n";
                        break;
                    }
                }
                if (!found)
                    cout << "Record Not Found\n";
            }
            break;
        }

        case 6:
            return 0;

        default:
            cout << "Invalid Input\n";
        }
    }
}
