#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int arr[] = {10,11,12,13,14,15,16,85,251,5215,123215,15515156,46545454};
    bool isSorted = is_sorted(begin(arr), end(arr));
    if (isSorted)
    {
        cout << "Array is Sorted !! " << endl;
    }
    else
    {
        cout << "Array is not Sorted !! " << endl;
    }
    return 0;
}