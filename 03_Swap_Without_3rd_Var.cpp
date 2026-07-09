#include <iostream>
using namespace std;
int main()
{
    int a, b;
    cout << "Enter value for a : ";
    cin >> a;
    cout << "Enter value for b : ";
    cin >> b;

    a=a+b;
    b=a-b;
    a=a-b;

    cout << "a : " << a << endl
         << "b : " << b << endl;
    
    cout << "After Swapping : " << endl
         << "a : " << a << endl
         << "b : " << b << endl;

    return 0;
}