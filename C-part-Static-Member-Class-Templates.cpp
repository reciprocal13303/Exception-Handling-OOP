
#include <bits/stdc++.h>
using namespace std;

template <typename T>
class Counter
{
private:
    static int count;

public:
    Counter()
    {
        count++;
    }

    static void displayCount()
    {
        cout << "Number of objects: " << count << endl;
    }
};

template <typename T>
int Counter<T>::count = 0;

int main()
{

    cout << "Counter<int>:" << endl;

    Counter<int> obj1;
    Counter<int> obj2;
    Counter<int> obj3;

    Counter<int>::displayCount();

    cout << "\nCounter<double>:" << endl;

    Counter<double> obj4;
    Counter<double> obj5;

    Counter<double>::displayCount();

    cout << "\nAfter creating another integer object:" << endl;

    Counter<int> obj6;

    Counter<int>::displayCount();

    cout << "\nDouble counter remains unchanged:" << endl;

    Counter<double>::displayCount();

    return 0;
}
