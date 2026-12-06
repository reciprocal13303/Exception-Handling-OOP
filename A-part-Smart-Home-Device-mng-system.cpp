
#include <bits/stdc++.h>
using namespace std;

// PART 1: WITHOUT VIRTUAL INHERITANCE

namespace novirtual
{

    class Device
    {
    public:
        int deviceCode;

        Device(int code)
        {
            deviceCode = code;
        }

        virtual void showDetails()
        {
            cout << "Device Code: " << deviceCode << endl;
        }
    };

    class SecurityDevice : public Device
    {
    public:
        SecurityDevice(int code) : Device(code) {}
    };

    class EnvironmentalDevice : public Device
    {
    public:
        EnvironmentalDevice(int code) : Device(code) {}
    };

    class SmartHomeController : public SecurityDevice,
                                public EnvironmentalDevice
    {

    public:
        SmartHomeController()
            : SecurityDevice(101),
              EnvironmentalDevice(202) {}

        void showDetails() override
        {
            cout << "Smart Home Controller" << endl;
        }
    };

    void show()
    {

        cout << "\n===== WITHOUT VIRTUAL INHERITANCE =====\n";

        SmartHomeController obj;

        cout << "Security Device Code: "
             << obj.SecurityDevice::deviceCode << endl;

        cout << "Environmental Device Code: "
             << obj.EnvironmentalDevice::deviceCode << endl;

        cout << "\nDiamond Problem: " << endl;
        cout << "Two copies of Device exist!" << endl;
    }

}

// PART 2: WITH VIRTUAL INHERITANCE

namespace virtual_inheritance
{

    // Base class
    class Device
    {
    public:
        int deviceCode;

        Device(int code)
        {
            deviceCode = code;
        }

        virtual void showDetails()
        {
            cout << "Device Code: " << deviceCode << endl;
        }
    };

    class SecurityDevice : virtual public Device
    {
    public:
        SecurityDevice(int code) : Device(code) {}
    };

    class EnvironmentalDevice : virtual public Device
    {
    public:
        EnvironmentalDevice(int code) : Device(code) {}
    };

    class SmartHomeController : public SecurityDevice,
                                public EnvironmentalDevice
    {

    public:
        SmartHomeController(int code)
            : Device(code),
              SecurityDevice(code),
              EnvironmentalDevice(code) {}

        void showDetails() override
        {
            cout << "Smart Home Controller Details" << endl;
            cout << "Device Code: " << deviceCode << endl;
            cout << "Functionality: Security Monitoring "
                 << "and Environmental Control" << endl;
        }
    };

    void show()
    {

        cout << "\n===== WITH VIRTUAL INHERITANCE =====\n";

        SmartHomeController obj(303);

        cout << "Device Code: " << obj.deviceCode << endl;

        Device *ptr;

        ptr = &obj;

        cout << "\n===== DYNAMIC BINDING =====\n";

        ptr->showDetails();
    }

}

int main()
{

    novirtual::show();

    virtual_inheritance::show();

    return 0;
}
