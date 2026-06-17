#include <iostream>
using namespace std;
int main()
{
    double num1, num2;
    char op;
    cout << "Please enter the first number: ";
    cin >> num1;
    cout << "Please enter the operation : ";
    cin >> op;
    cout << "Please enter the second number: ";
    cin >> num2;
    switch (op)
    {
    case '+':
        cout << "The result = " << (num1 + num2) << endl;
        break;
    case '-':
        cout << "The result = " << (num1 - num2) << endl;
        break;
    case '*':
        cout << "The result = " << (num1 * num2) << endl;
        break;
    case '/':
        if (num2 == 0)
            cout << "Error: not define" << endl;
        else
            cout << "The result = " << (num1 / num2) << endl;
        break;
    default:
        cout << "Error: invalid operation!" << endl;
        break;
    }
    return 0;
}