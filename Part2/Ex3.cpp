#include <iostream>
using namespace std;
int main()
{
    double num; 
    cout << "Input the number: ";
    cin >> num;
    if( num > 0 )
    {
        cout << "It's positive number\n";
    }else if( num < 0 )
    {
        cout << "It's negative number\n";
    }else 
    {
        cout << "It's zero\n";
    }
    return 0;
} 

