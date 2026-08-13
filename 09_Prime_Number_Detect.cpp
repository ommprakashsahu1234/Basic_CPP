#include <iostream>
using namespace std;

bool detectPrime(int number)
{
    if (number <= 1)
        return false;

    for (int i = 2; i <= number / 2; i++)
    {
        if (number % i == 0)
            return false;
    }

    return true;
}

int main()
{
    cout << "Enter a no to check prime or not : ";
    int number;
    cin >> number;
    if (detectPrime(number))
    {
        cout << number << " is a prime no";
    }
    else
    {
        cout << number << " is not a prime no";
    }
}