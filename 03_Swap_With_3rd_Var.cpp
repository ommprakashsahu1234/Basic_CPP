#include <iostream>
using namespace std;
int main()
{
    int a, b, c;
    cout << "Enter value for a : ";
    cin >> a;
    cout << "Enter value for b : ";
    cin >> b;

    cout << "a : " << a << endl
         << "b : " << b << endl;
    c = a;
    a = b;
    b = c;
    cout << "After Swapping : " << endl
         << "a : " << a << endl
         << "b : " << b << endl;

    return 0;
}