
#include <bits/stdc++.h>

using namespace std;

class Person
{
protected:
    string name;
    int id;

public:
    Person(string n, int i)
    {
        name = n;
        id = i;
    }

    virtual void displayRole()
    {
        cout << "Role: General Person" << endl;
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
    }

    virtual ~Person() {}
};

class AcademicStaff : virtual public Person
{
protected:
    string subject;

public:
    AcademicStaff(string n, int i, string s)
        : Person(n, i)
    {
        subject = s;
    }

    void displayRole() override
    {
        cout << "Role: Academic Staff" << endl;
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Subject: " << subject << endl;
    }
};

class AdministrativeStaff : virtual public Person
{
protected:
    string office;

public:
    AdministrativeStaff(string n, int i, string o)
        : Person(n, i)
    {
        office = o;
    }

    void displayRole() override
    {
        cout << "Role: Administrative Staff" << endl;
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Office: " << office << endl;
    }
};

class DepartmentHead : public AcademicStaff,
                       public AdministrativeStaff
{
private:
    string designation;

public:
    DepartmentHead(string n, int i, string s,
                   string o, string d)
        : Person(n, i),
          AcademicStaff(n, i, s),
          AdministrativeStaff(n, i, o)
    {

        designation = d;
    }

    void displayRole() override
    {
        cout << "Role: Department Head" << endl;
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Subject: " << subject << endl;
        cout << "Office: " << office << endl;
        cout << "Designation: " << designation << endl;
    }
};

template <typename T>
void displayValue(T value)
{
    cout << "Value: " << value << endl;
}

int main()
{

    DepartmentHead head(
        "Muntasir Mahmud",
        294,
        "Computer Science",
        "Administration Office",
        "Head of CSE Department");

    cout << "===== DYNAMIC BINDING =====" << endl;

    Person *ptr;

    ptr = &head;

    ptr->displayRole();

    cout << "\n===== FUNCTION TEMPLATE =====" << endl;

    displayValue(100);
    displayValue(85.75);
    displayValue('A');
    displayValue(string("Excellent"));

    return 0;
}
