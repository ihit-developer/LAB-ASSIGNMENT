#include <iostream>
using namespace std;

int main()
{
    string name;
    int roll;
    float gpa;

    for (int i = 1; i <= 3; i++)
    {
        cout << "\nEnter details for student " << i << ":" << endl;
        cout << "Name: ";
        cin >> name;
        cout << "Roll Number: ";
        cin >> roll;
        cout << "GPA: ";
        cin >> gpa;

        cout << "Student " << i << " -> Name: " << name << ", Roll: " << roll << ", GPA: " << gpa << endl;
    }
    return 0;
}
