#include <iostream>
#include <stack>
using namespace std;

class TextEditor
{
private:
    stack<string> text;

public:
    void WriteText(string t)
    {
        text.push(t);

        cout << "Text Added Successfully...\n";
    }

    void UndoLastAction()
    {
        if (text.empty())
        {
            cout << "No Text Available To Undo...\n";
            return;
        }

        cout << "Removed Text :- " << text.top() << endl;

        text.pop();
    }

    void DisplayCurrentText()
    {
        if (text.empty())
        {
            cout << "No Text Available...\n";
            return;
        }

        cout << "\n===== Current Text =====" << text.top() << endl;
    }
};

int main()
{
    TextEditor t;

    while (true)
    {
        cout << "\n===== Undo Feature In Text Editor =====\n";

        cout << "1. Write Text\n";
        cout << "2. Undo Last Action\n";
        cout << "3. Display Current Text\n";
        cout << "4. Exit\n";

        int choice;

        cout << "Enter Choice :- ";
        cin >> choice;

        cin.ignore();

        switch (choice)
        {
        case 1:
        {
            string data;
            cout << "Enter Text :- ";
            getline(cin, data);

            t.WriteText(data);
        }
        break;

        case 2:
            t.UndoLastAction();
            break;

        case 3:
            t.DisplayCurrentText();
            break;

        case 4:
            cout << "Program Closed...\n";
            return 0;
            break;

        default:
            cout << "Invalid Choice...\n";
        }
    }
}
