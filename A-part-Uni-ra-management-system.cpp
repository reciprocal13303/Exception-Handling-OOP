
#include <bits/stdc++.h>
using namespace std;

// PART 1: WITHOUT VIRTUAL INHERITANCE

namespace novirtual
{

    class Person
    {
    public:
        int id;
        string name;

        Person(int i, string n)
        {
            id = i;
            name = n;
        }

        virtual void displayInfo()
        {
            cout << "Person Information" << endl;
            cout << "ID: " << id << endl;
            cout << "Name: " << name << endl;
        }
    };

    class Student : public Person
    {
    public:
        Student(int i, string n) : Person(i, n) {}
    };

    class Employee : public Person
    {
    public:
        Employee(int i, string n) : Person(i, n) {}
    };

    class ResearchAssistant : public Student, public Employee
    {
    public:
        ResearchAssistant()
            : Student(101, "Rahim"),
              Employee(201, "Rahim") {}

        void displayInfo() override
        {
            cout << "Research Assistant" << endl;
        }
    };

    void show()
    {

        cout << "\n===== WITHOUT VIRTUAL INHERITANCE =====\n";

        ResearchAssistant r1;

        cout << "Student ID: " << r1.Student::id << endl;
        cout << "Employee ID: " << r1.Employee::id << endl;
        cout << "\nDiamond Problem: " << endl;
        cout << "Two copies of Person exist!" << endl;
    }

}

// PART 2: WITH VIRTUAL INHERITANCE

namespace virtual_inheritance
{

    class Person
    {
    public:
        int id;
        string name;

        Person(int i, string n)
        {
            id = i;
            name = n;
        }

        virtual void displayInfo()
        {
            cout << "Person Information" << endl;
            cout << "ID: " << id << endl;
            cout << "Name: " << name << endl;
        }
    };

    class Student : virtual public Person
    {
    public:
        Student(int i, string n) : Person(i, n) {}
    };

    class Employee : virtual public Person
    {
    public:
        Employee(int i, string n) : Person(i, n) {}
    };

    class ResearchAssistant : public Student, public Employee
    {
    public:
        ResearchAssistant(int i, string n)
            : Person(i, n),
              Student(i, n),
              Employee(i, n) {}

        void displayInfo() override
        {
            cout << "Research Assistant Information" << endl;
            cout << "ID: " << id << endl;
            cout << "Name: " << name << endl;
            cout << "Role: Research Assistant" << endl;
        }
    };

    void show()
    {

        cout << "\n===== WITH VIRTUAL INHERITANCE =====\n";

        ResearchAssistant r1(101, "Rahim");

        // No ambiguity now
        cout << "ID: " << r1.id << endl;
        cout << "Name: " << r1.name << endl;

        // Dynamic binding
        Person *ptr = &r1;

        cout << "\n===== DYNAMIC BINDING =====\n";

        ptr->displayInfo();
    }

}

int main()
{

    novirtual::show();

    virtual_inheritance::show();

    return 0;
}
