#include <iostream>
#include <cmath>
using namespace std;

bool checkArmstrong(int number)
{
    if (number < 0)
        return false;

    if (number == 0)
        return true;

    int digits = log10(number) + 1;
    int sum = 0;
    int num = number;

    while (num > 0)
    {
        int currDigit = num % 10;
        sum += pow(currDigit, digits);
        num /= 10;
    }

    return number == sum;
}

int main()
{
    cout << "Enter a no to check if it's Armstrong : ";
    int number;
    cin >> number;

    if (checkArmstrong(number))
    {
        cout << number << " is an Armstrong number." << endl;
    }
    else
    {
        cout << number << " is not an Armstrong number." << endl;
    }
}