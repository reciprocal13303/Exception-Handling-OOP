
#include <bits/stdc++.h>
using namespace std;

template <class T>
void swapValues(T &a, T &b)
{
    T temp;

    temp = a;
    a = b;
    b = temp;
}

int main()
{

    int x = 10, y = 20;

    cout << "Before swapping integers:" << endl;
    cout << "x = " << x << ", y = " << y << endl;

    swapValues(x, y);

    cout << "After swapping integers:" << endl;
    cout << "x = " << x << ", y = " << y << endl;

    double p = 18.5, q = 30.75;

    cout << "\nBefore swapping doubles:" << endl;
    cout << "p = " << p << ", q = " << q << endl;

    swapValues(p, q);

    cout << "After swapping doubles:" << endl;
    cout << "p = " << p << ", q = " << q << endl;

    char c1 = 'A', c2 = 'B';

    cout << "\nBefore swapping characters:" << endl;
    cout << "c1 = " << c1 << ", c2 = " << c2 << endl;

    swapValues(c1, c2);

    cout << "After swapping characters:" << endl;
    cout << "c1 = " << c1 << ", c2 = " << c2 << endl;

    return 0;
}
