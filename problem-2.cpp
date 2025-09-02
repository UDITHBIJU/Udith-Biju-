#include <iostream>
using namespace std;

int main()
{
    int a;
    cout << "Enter number: ";
    cin >> a;

    int sum = 1;
    for (int i = 1; i <= a; i++)
    {
        cout << sum;
        if (i < a)
            cout << ", ";
        sum += 2;
    }
    cout << endl;
    return 0;
}
