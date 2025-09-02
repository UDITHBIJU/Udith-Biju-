#include <iostream>
#include <string>
using namespace std;

class Calculator
{
public:
    double calculate(double a, double b, string op)
    {
        if (op == "+")
            return a + b;
        else if (op == "-")
            return a - b;
        else if (op == "*")
            return a * b;
        else if (op == "/")
        {
            if (b == 0)
            {
                cout << "Error: Division by zero!" << endl;
                return 0;
            }
            return a / b;
        }
        else
        {
            cout << "Invalid operation!" << endl;
            return 0;
        }
    }
};

int main()
{
    Calculator calc;
    double a, b;
    string op;

    cout << "Enter a, b and operation (+, -, *, /): ";
    cin >> a >> b >> op;

    cout << "Result: " << calc.calculate(a, b, op) << endl;
    return 0;
}
