
#include <bits/stdc++.h>
using namespace std;

template <typename T>
class Result
{
private:
    T value;

public:
    Result(T v)
    {
        value = v;
    }

    void setValue(T v)
    {
        value = v;
    }

    T getValue()
    {
        return value;
    }
};

int main()
{

    Result<int> student1(80);

    cout << "Integer Result: " << student1.getValue() << endl;

    student1.setValue(90);

    cout << "Updated Integer Result: "
         << student1.getValue() << endl;

    Result<double> student2(83.5);

    cout << "\nDouble Result: " << student2.getValue() << endl;

    student2.setValue(92.75);

    cout << "Updated Double Result: "
         << student2.getValue() << endl;

    Result<string> student3("Passed");

    cout << "\nString Result: " << student3.getValue() << endl;

    student3.setValue("Excellent");

    cout << "Updated String Result: "
         << student3.getValue() << endl;

    return 0;
}
