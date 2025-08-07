#include <iostream>
using namespace std;
int main()
{
    float a,b;
    cout << "Input two numbers: ";
    cin >> a >> b;
    cout << "Sum: " << a + b << endl ;
    cout << "Different: " << a -b << endl;
    cout << "Product: " << a * b << endl;
    if ( b != 0 ) {
        cout << "Quotient: " << a/b << endl;
    }
    return 0;
} 
