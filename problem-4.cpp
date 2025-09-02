#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main()
{
    vector<int> arr;
    int num;

    cout << "Enter numbers (enter -1 to stop):" << endl;
    while (true)
    {
        cin >> num;
        if (num == -1)
            break; 
        arr.push_back(num);
    }

    if (arr.empty())
    {
        cout << "No numbers entered!" << endl;
        return 0;
    }

    vector<int> counts(10, 0);

    for (int val : arr)
    {
        for (int d = 1; d <= 9; d++)
        {
            if (val % d == 0)
            {
                counts[d]++;
            }
        }
    }

    cout << "{";
    for (int d = 1; d <= 9; d++)
    {
        cout << d << ": " << counts[d];
        if (d != 9)
            cout << ", ";
    }
    cout << "}" << endl;

    return 0;
}
