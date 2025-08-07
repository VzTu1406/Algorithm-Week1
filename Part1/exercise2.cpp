#include <iostream>
using namespace std;
int main()
{
    int choice;
    float a,b,result;
    cout << "1. Add\n2. Subtract\n3. Multiply\n4. Devide\n"; 
    cout << "Enter your choice: ";
    cin >> choice;
    cout << "Enter two numbers: ";
    cin >> a >> b ;
    if( choice == 1)
    {
        result = a + b;
    }else if ( choice == 2)
    {
        result = a - b;
    }
    else if ( choice == 3)
    {
        result = a * b;
    }
    else if ( choice == 4)
    {

        if( b != 0)
        {
            result = a/b;
        }else 
        {
            cout << "Erorr: Devide by zero\n";
            return 1;
        }
    }else{
        cout << "Invalid choice\n";
    }
    cout << "Result: " << result << "\n";
    return 0;
}