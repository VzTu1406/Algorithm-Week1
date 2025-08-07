#include <iostream>
using namespace std;
int main()
{
    string username = "admin", guestUser;
    int password = 1234,guestPass;
    int attemp = 3;
    while ( attemp != 0 )
    {
        cout << "Input the username: ";
        cin >> guestUser;
        cout << "Password: ";
        cin >> guestPass;
        if( username == guestUser && password == guestPass )
        {
            cout << "Access granted\n";
        }else 
        {
            cout << "Access denied\n";
            attemp--;
        }
        if( attemp == 0 )
        {
            cout << "Too much attemps!\n";
        }
    }
    return 0;  
}
