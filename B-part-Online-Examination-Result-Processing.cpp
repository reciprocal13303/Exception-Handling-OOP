
#include <bits/stdc++.h>
using namespace std;

class ExamResult
{

private:
    double marks;

public:
    ExamResult()
    {
        marks = 0;
    }

    void setMarks(double m)
    {

        if (m < 0 || m > 100)
        {

            throw invalid_argument(
                "Marks must be between 0 to 100!");
        }

        marks = m;

        cout << "Marks successfully assigned!" << endl;
        cout << "Obtained Marks: " << marks << endl;
    }
};

int main()
{

    ExamResult result;

    double marks;

    cout << "Enter student's marks: ";
    cin >> marks;

    try
    {

        result.setMarks(marks);
    }

    catch (const invalid_argument &e)
    {

        cout << "Invalid Argument Exception: "
             << e.what() << endl;
    }

    return 0;
}
