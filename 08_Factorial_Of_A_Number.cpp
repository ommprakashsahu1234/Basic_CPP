#include <iostream>
using namespace std;

int factorial(int number)
{
    if (number == 0)
    {
        return 1;
    }
    else if (number > 0)
    {

        int result = 1;
        for (int i = number; i > 1; i--)
        {
            result *= i;
        }
        return result;
    }
    return -1;
}

int main()
{
    cout << "Enter a number to find it's factorial : ";
    int number;
    cin >> number;
    cout << factorial(number);
}