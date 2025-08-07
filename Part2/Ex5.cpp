#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "Input the number: ";
    cin >> num;
    if( num % 3 == 0 && num % 5 == 0 )
    cout << "It is a multiple of 3 and 5\n";
    else
    cout << "It isn't a multiple of 3 and 5\n";
    return 0;
} 

