
#include <bits/stdc++.h>
using namespace std;

template <typename T, int N>
T secondLargest(T (&arr)[N])
{

    T largest = arr[0];
    T second = arr[0];

    bool foundSecond = false;

    for (int i = 1; i < N; i++)
    {

        if (arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
            foundSecond = true;
        }
        else if (arr[i] < largest)
        {

            if (!foundSecond || arr[i] > second)
            {
                second = arr[i];
                foundSecond = true;
            }
        }
    }

    if (!foundSecond)
    {
        cout << "No second-largest distinct element exists!" << endl;
        return largest;
    }

    return second;
}

int main()
{

    int numbers[] = {100, 50, 60, 70, 80, 90};

    cout << "Integer Array: ";
    for (int x : numbers)
    {
        cout << x << " ";
    }

    cout << "\nSecond-largest distinct integer: "
         << secondLargest(numbers) << endl;

    double values[] = {11.5, 57.8, 77.2, 15.9, 95.6};

    cout << "\nDouble Array: ";
    for (double x : values)
    {
        cout << x << " ";
    }

    cout << "\nSecond-largest distinct double: "
         << secondLargest(values) << endl;

    return 0;
}

