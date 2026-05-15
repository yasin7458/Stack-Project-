#include <iostream>
#include <list>
using namespace std;

class CafeteriaTray
{
private:
    list<string> tray;

public:
    void AddTray(string t)
    {
        tray.push_back(t);

        cout << "Tray Added Successfully..." << endl;
    }

    void RemoveTray()
    {
        if (tray.empty())
        {
            cout << "Tray Is Empty!!!" << endl;
            return;
        }
        cout << "Tray Rmoved Successfully..." << endl;
        tray.pop_back();
    }

    void DisplayTrayStack()
    {
        if (tray.empty())
        {
            cout << "Tray Is Empty!!!" << endl;
            return;
        }
        cout << "All Trays Are :- " << endl;

        for (string t : tray)
        {
            cout << t << endl;
        }
        cout << endl;
    }

    void CountTray()
    {
        cout << "Total Trays :- " << tray.size() << endl;
    }
};

int main()
{
    CafeteriaTray c;

    while (true)
    {
        cout << endl;
        cout << "========= Cafeteria Tray Management  =========" << endl;
        cout << endl;

        cout << "1.Add Tray" << endl;
        cout << "2.Remove Tray" << endl;
        cout << "3.Display Tray" << endl;
        cout << "4.Count Total Tray" << endl;
        cout << "5.Exit" << endl;

        int choice;
        cout << "Enter Your Choice :- ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            string name;

            cout << "Enter Tray Name :- ";
            cin >> name;

            c.AddTray(name);
        }
        break;
        case 2:
            c.RemoveTray();
            break;
        case 3:
            c.DisplayTrayStack();
            break;
        case 4:
            c.CountTray();
            break;
        case 5:
            cout << "Programe Closed...." << endl;
            return 0;
            break;
        default:
            cout << "Invlaid Choice" << endl;
            break;
        }
    }
}