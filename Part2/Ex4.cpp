#include <iostream>
using namespace std;
int main()
{
    string input;
    string pass = "admin123";
    cout  << "Input the password: ";
    cin >> input;
    if( pass == input )
    {
        cout << "Password matched\n";
    }
    else 
    {
        cout << "Password deson't matched\n";
    }
    return 0;
}