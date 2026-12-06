#include <bits/stdc++.h>
using namespace std;

void setPassword(string password)
{
    if (password.length() < 6)
        throw "Password must contain at least 6 characters!";

    if (!isupper(password[0]))
        throw "Password must start with a capital letter!";

    bool special = false, lower = false, digit = false;

    for (char ch : password)
    {
        if (!isalnum(ch))
            special = true;

        if (islower(ch))
            lower = true;

        if (isdigit(ch))
            digit = true;
    }

    if (!special)
        throw "Password must contain a special character!";

    if (!lower)
        throw "Password must contain a lowercase letter!";

    if (!digit)
        throw "Password must contain a numeric digit!";

    cout << "Password saved successfully!" << endl;
}

int main()
{
    string password;

    cout << "Enter password: ";
    cin >> password;

    try
    {
        setPassword(password);
    }
    catch (string msg)
    {
        cout << "Error: " << msg << endl;
    }

    return 0;
}