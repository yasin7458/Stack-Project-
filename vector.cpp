#include <iostream>
#include <vector>
using namespace std;

class RailwayPlate
{
private:
    vector<string> v;

public:
    void AddPlate(string p)
    {
        v.push_back(p);

        cout << "Plate Added Successfully..." << endl;
    }
    void RemovePlate()
    {
        if (v.empty())
        {
            cout << "Plate Is Empty!!!" << endl;
            return;
        }
        cout << "Plate Removed Successfully..." << endl;
        v.pop_back();
    }
    void ShowTopPlate()
    {
        if (v.empty())
        {
            cout << "Plate Is Empty!!!" << endl;
            return;
        }
        cout << "Top Plates :- " << v.back() << endl;
    }
    void DisplayAllPlate()
    {
        if (v.empty())
        {
            cout << "Plate Is Empty!!!" << endl;
            return;
        }
        cout << "All Plates :- " << endl;

        for (string p : v)
        {
            cout << p << endl;
        }
        cout << endl;
    }
};

int main()
{
    RailwayPlate r;

    while (true)
    {
        cout << endl;
        cout << "========= RAILWAY PLATE STIRAGE SYSTEM =========" << endl;
        cout << endl;

        cout << "1.Add Plate" << endl;
        cout << "2.Remove Plate" << endl;
        cout << "3.Show Top Plate" << endl;
        cout << "4.Display All Plate" << endl;
        cout << "5.Exit" << endl;

        int choice;
        cout << "Enter Your Choice :- ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            string name;

            cout << "Enter Plate Name :- ";
            cin >> name;

            r.AddPlate(name);
        }
        break;
        case 2:
            r.RemovePlate();
            break;
        case 3:
            r.ShowTopPlate();
            break;
        case 4:
            r.DisplayAllPlate();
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