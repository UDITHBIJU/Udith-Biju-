#include <iostream>
using namespace std;

int main()
{
    int a;
    cout << "Enter number: ";
    cin >> a;

    if (a <= 0)
    {
        cout << "Please enter a positive number!" << endl;
        return 0;
    }

    int limit = (a % 2 == 0) ? a - 1 : a;

    int sum = 1;
    for (int i = 1; i <= limit; i++)
    {
        cout << sum;
        if (i < limit)
            cout << ", ";
        sum += 2; 
    }

    cout << endl;
    return 0;
}
