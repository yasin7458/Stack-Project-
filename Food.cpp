#include <iostream>
#include <stack>
#include <vector>
#include <list>
using namespace std;

// 1. Using Array

class ArrayOrder
{
private:
    string order[100];
    int top;

public:
    ArrayOrder()
    {
        top = -1;
    }

    void AddOrder(string o)
    {
        if (top == sizeof(order) / sizeof(int) - 1)
        {
            cout << "Order List Is Full...\n";
            return;
        }
        order[++top] = o;

        cout << o << " Order Added...\n";
    }

    void CancelLastOrder()
    {
        if (top == -1)
        {
            cout << "No Orders Available...\n";
            return;
        }

        cout << " Order Cancelled...\n";
        top--;
    }

    void ViewLastOrder()
    {
        if (top == -1)
        {
            cout << "No Orders Available...\n";
            return;
        }
        cout << "Last Order :- " << order[top] << endl;
    }

    void DisplayAllOrders()
    {
        if (top == -1)
        {
            cout << "No Orders Available...\n";
            return;
        }

        cout << "\n===== Orders Using Array =====\n";

        for (int i = 0; i <= top; i++)
        {
            cout << order[i] << endl;
        }
    }
};

// 2. Using Vector

class VectorOrder
{
private:
    vector<string> order;

public:
    void AddOrder(string o)
    {
        order.push_back(o);

        cout << " Order Added...\n";
    }

    void CancelLastOrder()
    {
        if (order.empty())
        {
            cout << "No Orders Available...\n";
            return;
        }

        cout << order.back() << " Order Cancelled...\n";

        order.pop_back();
    }

    void ViewLastOrder()
    {
        if (order.empty())
        {
            cout << "No Orders Available...\n";
            return;
        }

        cout << "Last Order :- " << order.back() << endl;
    }

    void DisplayAllOrders()
    {
        if (order.empty())
        {
            cout << "No Orders Available...\n";
            return;
        }

        cout << "\n===== Orders Using Vector =====\n";

        for (string o : order)
        {
            cout << o << endl;
        }
    }
};

// 3. Using List STL

class ListOrder
{
private:
    list<string> order;

public:
    void AddOrder(string o)
    {
        order.push_back(o);

        cout << " Order Added...\n";
    }

    void CancelLastOrder()
    {
        if (order.empty())
        {
            cout << "No Orders Available...\n";
            return;
        }

        cout << order.back() << " Order Cancelled...\n";

        order.pop_back();
    }

    void ViewLastOrder()
    {
        if (order.empty())
        {
            cout << "No Orders Available...\n";
            return;
        }

        cout << "Last Order :- " << order.back() << endl;
    }

    void DisplayAllOrders()
    {
        if (order.empty())
        {
            cout << "No Orders Available...\n";
            return;
        }

        cout << "\n===== Orders Using List STL =====\n";

        for (string o : order)
        {
            cout << o << endl;
        }
    }
};


// 4. Using Stack Library


class StackOrder
{
private:
    stack<string> order;

public:
    void AddOrder(string o)
    {
        order.push(o);

        cout << " Order Added...\n";
    }

    void CancelLastOrder()
    {
        if (order.empty())
        {
            cout << "No Orders Available...\n";
            return;
        }

        cout << order.top() << " Order Cancelled...\n";

        order.pop();
    }

    void ViewLastOrder()
    {
        if (order.empty())
        {
            cout << "No Orders Available...\n";
            return;
        }

        cout << "Last Order :- " << order.top() << endl;
    }

    void DisplayAllOrders()
    {
        if (order.empty())
        {
            cout << "No Orders Available...\n";
            return;
        }

        cout << "\n===== Orders Using Stack Library =====" << order.top() << endl;

    }
};

int main()
{
    ArrayOrder a;
    VectorOrder v;
    ListOrder l;
    StackOrder s;

    int choice;
    string name;

    do
    {
        cout << "\n===== Online Food Order Processing System =====\n";

        cout << "1. Add Order\n";
        cout << "2. Cancel Last Order\n";
        cout << "3. View Last Order\n";
        cout << "4. Display All Orders\n";
        cout << "5. Exit\n";

        cout << "Enter Choice :- ";
        cin >> choice;

        cin.ignore();

        switch (choice)
        {
        case 1:

            cout << "Enter Food Order :- ";
            getline(cin, name);

            a.AddOrder(name);
            v.AddOrder(name);
            l.AddOrder(name);
            s.AddOrder(name);

            break;

        case 2:

            a.CancelLastOrder();
            v.CancelLastOrder();
            l.CancelLastOrder();
            s.CancelLastOrder();

            break;

        case 3:

            a.ViewLastOrder();
            v.ViewLastOrder();
            l.ViewLastOrder();
            s.ViewLastOrder();

            break;

        case 4:

            a.DisplayAllOrders();
            v.DisplayAllOrders();
            l.DisplayAllOrders();
            s.DisplayAllOrders();

            break;

        case 5:

            cout << "Program Closed...\n";
            break;

        default:

            cout << "Invalid Choice...\n";
        }

    } while (choice != 5);

    return 0;
}