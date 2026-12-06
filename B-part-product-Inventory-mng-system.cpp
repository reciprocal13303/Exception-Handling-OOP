#include <bits/stdc++.h>
using namespace std;

class Inventory
{
private:
    string productName;
    int availableQuantity;

public:
    Inventory(string name, int quantity)
    {
        productName = name;
        availableQuantity = quantity;
    }

    void purchase(int quantity)
    {
        if (quantity <= 0)
        {
            throw invalid_argument("Purchase quantity must be positive!");
        }

        if (quantity > availableQuantity)
        {
            throw runtime_error("Insufficient stock available!");
        }

        availableQuantity -= quantity;

        cout << "Purchase successful!" << endl;
        cout << "Product: " << productName << endl;
        cout << "Purchased quantity: " << quantity << endl;
        cout << "Remaining stock: " << availableQuantity << endl;
    }
};

int main()
{
    Inventory item("Laptop", 10);

    int quantity;

    cout << "Available stock: 10" << endl;
    cout << "Enter purchase quantity: ";
    cin >> quantity;

    try
    {
        item.purchase(quantity);
    }
    catch (const invalid_argument &e)
    {
        cout << "Invalid Argument Error: " << e.what() << endl;
    }
    catch (const runtime_error &e)
    {
        cout << "Runtime Error: " << e.what() << endl;
    }

    return 0;
}
