#include <iostream>
using namespace std;
int main()
{
    cout << "Enter 2 numbers : " << endl;
    int a, b;
    cin >> a >> b;
    if (a > b)
    {
        cout << a << " is larger." << endl;
    }
    else if (a == b)
    {
        cout << "Both are same." << endl;
    }
    else
    {
        cout << b << " is larger." << endl;
    }
    return 0;
}