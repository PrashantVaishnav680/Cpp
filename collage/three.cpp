#include <iostream>
#define MAX 5
using namespace std;

class Stack
{
    int top, arr[MAX];

public:
    Stack() { top = -1; }
    void push(int x)
    {
        if (top < MAX - 1)
            arr[++top] = x;
        else
            cout << "Overflow!\n";
    }
    void pop()
    {
        if (top >= 0)
            cout << arr[top--] << " popped\n";
        else
            cout << "Underflow!\n";
    }
    void peep()
    {
        if (top >= 0)
            cout << "Top: " << arr[top] << "\n";
        else
            cout << "Empty!\n";
    }
    void change(int i, int v)
    {
        if (i <= top && i >= 0)
            arr[i] = v;
        else
            cout << "Invalid index!\n";
    }
    void display()
    {
        for (int i = top; i >= 0; i--)
            cout << arr[i] << " ";
        cout << "\n";
    }
};

int main()
{
    Stack s;
    int ch, v, i;
    do
    {
        cout << "1.PUSH 2.POP 3.PEEP 4.CHANGE 5.DISPLAY 6.EXIT\nChoice: ";
        cin >> ch;
        if (ch == 1)
        {
            cout << "Value: ";
            cin >> v;
            s.push(v);
        }
        else if (ch == 2)
            s.pop();
        else if (ch == 3)
            s.peep();
        else if (ch == 4)
        {
            cout << "Index & Value: ";
            cin >> i >> v;
            s.change(i, v);
        }
        else if (ch == 5)
            s.display();
    } while (ch != 6);
    return 0;
}