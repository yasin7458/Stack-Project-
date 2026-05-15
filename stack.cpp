#include <iostream>
#include <stack>
using namespace std;

// ===============================================
// Text Editor Using Stack
// ===============================================

class TextEditor
{
private:
    stack<string> text;

public:
    void WriteText(string t)
    {
        text.push(t);

        cout << "Text Added Successfully..." << endl;
    }

    void UndoLastAction()
    {
        if (text.empty())
        {
            cout << "No Text Available To Undo..." << endl;
            return;
        }

        cout << "Removed Text :- " << text.top() << endl;

        text.pop();
    }

    void DisplayCurrentText()
    {
        if (text.empty())
        {
            cout << "No Text Available..." << endl;
            return;
        }

        cout << endl;
        cout << "===== Current Text =====" << endl;

        cout << text.top() << endl;
    }
};

// ===============================================
// Main Function
// ===============================================

int main()
{
    TextEditor t;

    while (true)
    {
        cout << endl;
        cout << "===== Undo Feature In Text Editor =====" << endl;

        cout << "1. Write Text" << endl;
        cout << "2. Undo Last Action" << endl;
        cout << "3. Display Current Text" << endl;
        cout << "4. Exit" << endl;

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

            cout << endl;

            t.WriteText(data);
        }
        break;

        case 2:

            cout << endl;

            t.UndoLastAction();

            break;

        case 3:

            t.DisplayCurrentText();

            break;

        case 4:

            cout << "Program Closed..." << endl;

            return 0;

        default:

            cout << "Invalid Choice..." << endl;
        }
    }
}