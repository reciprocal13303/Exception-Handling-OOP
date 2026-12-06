
#include <bits/stdc++.h>
using namespace std;

template <typename T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;

    cout << "Generic template is called." << endl;
}

void swapValues(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;

    cout << "Integer overloaded function is called." << endl;
}

void swapValues(double &a, double &b)
{
    double temp = a;
    a = b;
    b = temp;

    cout << "Double overloaded function is called." << endl;
}

int main()
{

    int x = 35, y = 25;

    cout << "Before swapping integers: "
         << x << " " << y << endl;

    swapValues(x, y);

    cout << "After swapping integers: "
         << x << " " << y << endl;

    double p = 58.5, q = 72.5;

    cout << "\nBefore swapping doubles: "
         << p << " " << q << endl;

    swapValues(p, q);

    cout << "After swapping doubles: "
         << p << " " << q << endl;

    char c1 = 'S', c2 = 'T';

    cout << "\nBefore swapping characters: "
         << c1 << " " << c2 << endl;

    swapValues(c1, c2);

    cout << "After swapping characters: "
         << c1 << " " << c2 << endl;

    return 0;
}
