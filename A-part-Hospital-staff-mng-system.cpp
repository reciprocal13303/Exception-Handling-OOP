
#include <bits/stdc++.h>
using namespace std;

// PART 1: WITHOUT VIRTUAL INHERITANCE

namespace novirtual
{

    class HospitalMember
    {
    public:
        int memberID;
        string name;

        HospitalMember(int id, string n)
        {
            memberID = id;
            name = n;
        }

        virtual void displayRole()
        {
            cout << "Hospital Member" << endl;
            cout << "Member ID: " << memberID << endl;
            cout << "Name: " << name << endl;
        }
    };

    class Doctor : public HospitalMember
    {
    public:
        Doctor(int id, string n) : HospitalMember(id, n) {}
    };

    class AdministrativeOfficer : public HospitalMember
    {
    public:
        AdministrativeOfficer(int id, string n)
            : HospitalMember(id, n) {}
    };

    class MedicalDirector : public Doctor,
                            public AdministrativeOfficer
    {

    public:
        MedicalDirector()
            : Doctor(5801, "Kausar"),
              AdministrativeOfficer(5808, "Ariful") {}

        void displayRole() override
        {
            cout << "Medical Director" << endl;
        }
    };

    void show()
    {

        cout << "\n===== WITHOUT VIRTUAL INHERITANCE =====\n";

        MedicalDirector obj;

        cout << "Doctor Member ID: "
             << obj.Doctor::memberID << endl;

        cout << "Administrative Officer Member ID: "
             << obj.AdministrativeOfficer::memberID << endl;

        cout << "\nDiamond Problem: " << endl;
        cout << "Two copies of HospitalMember exist!" << endl;
    }

}

// PART 2: WITH VIRTUAL INHERITANCE

namespace virtual_inheritance
{

    class HospitalMember
    {
    public:
        int memberID;
        string name;

        HospitalMember(int id, string n)
        {
            memberID = id;
            name = n;
        }

        virtual void displayRole()
        {
            cout << "Hospital Member" << endl;
            cout << "Member ID: " << memberID << endl;
            cout << "Name: " << name << endl;
        }
    };

    class Doctor : virtual public HospitalMember
    {
    public:
        Doctor(int id, string n) : HospitalMember(id, n) {}
    };

    class AdministrativeOfficer : virtual public HospitalMember
    {
    public:
        AdministrativeOfficer(int id, string n)
            : HospitalMember(id, n) {}
    };

    class MedicalDirector : public Doctor,
                            public AdministrativeOfficer
    {

    public:
        MedicalDirector(int id, string n)
            : HospitalMember(id, n),
              Doctor(id, n),
              AdministrativeOfficer(id, n) {}

        void displayRole() override
        {
            cout << "Medical Director Information" << endl;
            cout << "Member ID: " << memberID << endl;
            cout << "Name: " << name << endl;
            cout << "Responsibilities: Medical and Administrative"
                 << endl;
        }
    };

    void show()
    {

        cout << "\n===== WITH VIRTUAL INHERITANCE =====\n";

        MedicalDirector obj(5202, "Mr. Ratul");

        cout << "Member ID: " << obj.memberID << endl;
        cout << "Name: " << obj.name << endl;

        HospitalMember *ptr;

        ptr = &obj;

        cout << "\n===== DYNAMIC BINDING =====\n";

        ptr->displayRole();
    }

}

int main()
{

    novirtual::show();

    virtual_inheritance::show();

    return 0;
}
