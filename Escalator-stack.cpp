#include <iostream>
using namespace std;

class StackBase
{
public:
    virtual void push(int p) = 0;
    virtual void pop() = 0;
    virtual void topElement() = 0;
    virtual bool isEmpty() = 0;
    virtual bool isFull() = 0;
    virtual void display() = 0;
};

class Stack : public StackBase
{
private:
    int arr[100];
    int size;
    int topIndex;

public:
    Stack(int a)
    {
        size = a;
        topIndex = -1;
    }

    bool isEmpty()
    {
        return topIndex == -1;
    }

    bool isFull()
    {
        return topIndex == size - 1;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Stack is Empty";
            return;
        }

        cout << "Stack Elements :";
        for (int i = topIndex; i >= 0; i--)
        {
            cout << arr[i] << " ";
        }
    }

    void push(int p)
    {
        if (isFull())
        {
            cout << "Stack is overFlow";
            return;
        }
        arr[++topIndex] = p;
        cout << p << " pushed into Stack ";
    }

    void pop()
    {
        if (isEmpty())
        {
            cout << "Stack is Empty";
            return;
        }
        cout << arr[topIndex] << " popped\n";
        topIndex--;
    }

    void topElement()
    {
        if (isEmpty())
        {
            cout << "Stack is Empty\n";
            return;
        }
        cout << "Top element: " << arr[topIndex] << endl;
    }
};

int main()
{
    int size;
    cout << "Enter stack size: ";
    cin >> size;

    Stack s(size);

    int choice, value;

    do
    {
        cout << endl;
        cout << "\n--- STACK MENU ---\n";
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Top" << endl;
        cout << "4. Check Empty" << endl;
        cout << "5. Check Full" << endl;
        cout << "6. Display" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            s.push(value);
            break;

        case 2:
            s.pop();
            break;

        case 3:
            s.topElement();
            break;

        case 4:
            if (s.isEmpty())
            {
                cout << "Stack is Empty\n";
            }
            else
            {
                cout << "Stack is not Empty\n";
            }
            break;

        case 5:
            if (s.isFull())
            {
                cout << "Stack is OverFlow";
            }
            else
            {
                cout << "Stack is not OverFlow";
            }
            break;

        case 6:
            s.display();
            break;

        case 7:
            cout << "Exit" << endl;
            cout << endl;
            break;

        default:
            cout << "Invalid Choice!" << endl;
        }

    } while (choice != 7);
}