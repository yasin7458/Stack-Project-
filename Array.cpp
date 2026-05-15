#include <iostream>
using namespace std;

class Browser
{
private:
    string history[100];
    int top = -1;
  
public:
    void visitpage(string page)
    {
        if (top == sizeof(history) / sizeof(int) - 1)
        {
            cout << "History Is Full...." << endl;
            return;
        }
        history[++top] = page;

        cout << "Page Visited Successfully...." << endl;
    }

    void GoBack()
    {
        if (top == -1)
        {
            cout << "No Page In History...." << endl;
            return;
        }

        cout << "Going Back From :- " << history[top] << endl;
        top--;
    }

    void DisplayHistory()
    {
        if (top == -1)
        {
            cout << "History Is Empty..." << endl;
            return;
        }

        cout << "==== Browser History ====" << endl;

        for (int i = 0; i <= top; i++)
        {
                cout << history[i] << endl;
        }
    }
};

int main()
{
    Browser b;

    while (true)
    {
        cout << endl;
        cout << "===== Browser Back Button Syntex =====" << endl;
        cout << endl;

        cout << "1. Visit New Page" << endl;
        cout << "2. Go Back" << endl;
        cout << "3. Display Current History" << endl;
        cout << "4. Exit" << endl;

        int choice;
        cout << "Enter Your Choice :- ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            string page;
            cout << "Enter Page Name :- ";
            cin >> page;

            b.visitpage(page);
            break;
        }
        case 2:
            b.GoBack();
            break;

        case 3:
            b.DisplayHistory();
            break;

        case 4:
            cout << "Programme Closed...." << endl;
            return 0;
            break;
        default:
            break;
        }
    }
}
