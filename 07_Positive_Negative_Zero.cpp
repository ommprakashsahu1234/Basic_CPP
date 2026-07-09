#include<iostream>
using namespace std;
int main()
{
    cout << "Enter a number : " << endl;
    int num;
    cin >> num;

    if(num > 0){
        cout << num << " is a positive number." << endl;
    }
    else if(num < 0){
        cout << num << " is a negative number." << endl;
    }
    else{
        cout << "Number enetered is 0." << endl;
    }

return 0;
}