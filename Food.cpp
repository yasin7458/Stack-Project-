#include <iostream>
#include <stack>
#include <vector>
#include <list>
using namespace std;

// ===============================================
// 1. Using Array
// ===============================================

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
        if (top == sizeof(order) / sizeof(order[0]) - 1)
        {
            cout << "Order List Is Full..." << endl;
            return;
        }

        order[++top] = o;

        cout << o << " Order Added..." << endl;
    }

    void CancelLastOrder()
    {
        if (top == -1)
        {
            cout << "No Orders Available..." << endl;
            return;
        }

        cout << order[top] << " Order Cancelled..." << endl;

        top--;
    }

    void ViewLastOrder()
    {
        if (top == -1)
        {
            cout << "No Orders Available..." << endl;
            return;
        }

        cout << "Last Order :- " << order[top] << endl;
    }

    void DisplayAllOrders()
    {
        if (top == -1)
        {
            cout << "No Orders Available..." << endl;
            return;
        }

        cout << endl;
        cout << "===== Orders Using Array =====" << endl;

        for (int i = 0; i <= top; i++)
        {
            cout << order[i] << endl;
        }
    }
};

// ===============================================
// 2. Using Vector
// ===============================================

class VectorOrder
{
private:
    vector<string> order;

public:
    void AddOrder(string o)
    {
        order.push_back(o);

        cout << o << " Order Added..." << endl;
    }

    void CancelLastOrder()
    {
        if (order.empty())
        {
            cout << "No Orders Available..." << endl;
            return;
        }

        cout << order.back() << " Order Cancelled..." << endl;

        order.pop_back();
    }

    void ViewLastOrder()
    {
        if (order.empty())
        {
            cout << "No Orders Available..." << endl;
            return;
        }

        cout << "Last Order :- " << order.back() << endl;
    }

    void DisplayAllOrders()
    {
        if (order.empty())
        {
            cout << "No Orders Available..." << endl;
            return;
        }

        cout << endl;
        cout << "===== Orders Using Vector =====" << endl;

        for (string o : order)
        {
            cout << o << endl;
        }
    }
};

// ===============================================
// 3. Using List STL
// ===============================================

class ListOrder
{
private:
    list<string> order;

public:
    void AddOrder(string o)
    {
        order.push_back(o);

        cout << o << " Order Added..." << endl;
    }

    void CancelLastOrder()
    {
        if (order.empty())
        {
            cout << "No Orders Available..." << endl;
            return;
        }

        cout << order.back() << " Order Cancelled..." << endl;

        order.pop_back();
    }

    void ViewLastOrder()
    {
        if (order.empty())
        {
            cout << "No Orders Available..." << endl;
            return;
        }

        cout << "Last Order :- " << order.back() << endl;
    }

    void DisplayAllOrders()
    {
        if (order.empty())
        {
            cout << "No Orders Available..." << endl;
            return;
        }

        cout << endl;
        cout << "===== Orders Using List STL =====" << endl;

        for (string o : order)
        {
            cout << o << endl;
        }
    }
};

// ===============================================
// 4. Using Stack Library
// ===============================================

class StackOrder
{
private:
    stack<string> order;

public:
    void AddOrder(string o)
    {
        order.push(o);

        cout << o << " Order Added..." << endl;
    }

    void CancelLastOrder()
    {
        if (order.empty())
        {
            cout << "No Orders Available..." << endl;
            return;
        }

        cout << order.top() << " Order Cancelled..." << endl;

        order.pop();
    }

    void ViewLastOrder()
    {
        if (order.empty())
        {
            cout << "No Orders Available..." << endl;
            return;
        }

        cout << "Last Order :- " << order.top() << endl;
    }

    void DisplayAllOrders()
    {
        if (order.empty())
        {
            cout << "No Orders Available..." << endl;
            return;
        }

        cout << endl;
        cout << "===== Orders Using Stack Library =====" << endl;

        stack<string> temp = order;

        while (!temp.empty())
        {
            cout << temp.top() << endl;
            temp.pop();
        }
    }
};

// ===============================================
// Main Function
// ===============================================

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
        cout << endl;
        cout << "===== Online Food Order Processing System =====" << endl;

        cout << "1. Add Order" << endl;
        cout << "2. Cancel Last Order" << endl;
        cout << "3. View Last Order" << endl;
        cout << "4. Display All Orders" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter Choice :- ";
        cin >> choice;

        cin.ignore();

        switch (choice)
        {
        case 1:

            cout << "Enter Food Order :- ";
            getline(cin, name);

            cout << endl;

            a.AddOrder(name);
            v.AddOrder(name);
            l.AddOrder(name);
            s.AddOrder(name);

            break;

        case 2:

            cout << endl;

            a.CancelLastOrder();
            v.CancelLastOrder();
            l.CancelLastOrder();
            s.CancelLastOrder();

            break;

        case 3:

            cout << endl;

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

            cout << "Program Closed..." << endl;
            break;

        default:

            cout << "Invalid Choice..." << endl;
        }

    } while (choice != 5);

    return 0;
}