#include <iostream>
#include <string>

using namespace std;

class StationeryShop
{
private:
    string items[50];
    double prices[50];
    int itemCount = 0;

public:
    void addItem(string name, double price)
    {
        if (itemCount < 50)
        {
            items[itemCount] = name;
            prices[itemCount] = price;
            itemCount++;
            cout << "Item " << name << " added to inventory" << endl;
        }
        else
        {
            cout << "Error: Inventory is full!" << endl;
            ;
        }
    }

    void viewInventory()
    {
        if (itemCount == 0)
        {
            cout << "\nInventory is currently empty" << endl;
            ;
            return;
        }
        cout << "\n---Current Inventory---" << endl;
        cout << "Item " << "|" << " Price" << endl;
        for (int i = 0; i < itemCount; i++)
        {
            cout << items[i] << " |" << " Price:" << prices[i] << endl;
        }
    }

    void editPrice(string name, double newPrice)
    {
        for (int i = 0; i < itemCount; i++)
        {
            if (items[i] == name)
            {
                prices[i] = newPrice;
                cout << "Price for " << name << " updated successfully" << endl;
                return;
            }
        }
        cout << "Item not found in inventory" << endl;
        ;
    }

    void generateReceipt()
    {
        if (itemCount == 0)
        {
            cout << "No items in shop to sell!" << endl;
            return;
        }

        string buyName;
        int quantity;
        double totalBill = 0;

        cout << "\n---Customer Billing---" << endl;
        cout << "(Type 'done' when finished adding items to receipt)" << endl;

        while (true)
        {
            cout << "Enter item name: ";
            cin >> buyName;
            if (buyName == "done")
                break;

            bool found = false;
            for (int i = 0; i < itemCount; i++)
            {
                if (items[i] == buyName)
                {
                    cout << "Enter quantity: ";
                    cin >> quantity;

                    double cost = prices[i] * quantity;
                    totalBill += cost;
                    cout << "Added: " << quantity << " x " << items[i] << " price:" << cost << endl;
                    found = true;
                    break;
                }
            }
            if (!found)
            {
                cout << "Error: Item not found in shop list.\n";
            }
        }

        cout << "\n------------------------" << endl;
        cout << "-----STATIONERY RECEIPT---" << endl;
        cout << "--------------------------" << endl;
        cout << "TOTAL AMOUNT: " << totalBill << endl;
        cout << "Thank you for shopping!" << endl;
        cout << "----------------------------" << endl;
    }
};

int main()
{
    StationeryShop shop;
    int choice;
    string name;
    double price;

    do
    {
        cout << "\n---Stationery Shop Management---" << endl;
        cout << "1. Add Item and Price" << endl;
        cout << "2. View All Items" << endl;
        cout << "3. Edit Item Price" << endl;
        cout << "4. Generate Customer Receipt" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter item name: ";
            cin >> name;
            cout << "Enter price: ";
            cin >> price;
            shop.addItem(name, price);
            break;
        case 2:
            shop.viewInventory();
            break;
        case 3:
            cout << "Enter item name to edit: ";
            cin >> name;
            cout << "Enter new price: ";
            cin >> price;
            shop.editPrice(name, price);
            break;
        case 4:
            shop.generateReceipt();
            break;
        case 5:
            cout << "Closing shop. Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice! Try again." << endl;
        }
    } while (choice != 5);

    return 0;
}