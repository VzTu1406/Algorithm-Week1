#include <iostream>
using namespace std;
int main()
{
    string name;
    int age;
    float GPA;
    cout << "Input name, age, GPA: ";
    cin >> name >> age >> GPA;
    cout<< "Name: " << name << endl 
        << "Age: " << age << endl
        << "GPA: " << GPA << endl;
    return 0;
}
