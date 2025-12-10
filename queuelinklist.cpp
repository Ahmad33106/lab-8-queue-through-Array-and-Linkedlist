#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

class Queue
{
    Node* front;
    Node* rare;

public:
    Queue(int n)
    {
        front = NULL;
        rare = NULL;
    }

    // check if queue is empty
    bool isempty()
    {
        return front == NULL;
    }

    // check if queue is full
    bool isfull()
    {
        return false;  // linked list queue can not be full
    }

    // push element in queue in end
    void push(int n)
    {
        Node* temp = new Node(n);

        if (isempty())
        {
            front = temp;
            rare = temp;
            cout << "element added to queue: " << endl;
            return;
        }
        else
        {
            rare->next = temp;
            rare = temp;
            cout<< "element added to queue: "<< endl;
        }
    }

    // pop element from front
    void pop(int n)
    {
        if (isempty())
        {
            cout << "QUEUE IS UNDERFLOW" << endl;
        }
        else if (front == rare)
        {
            cout << "popped" << front->data << endl;
            delete front;
            front = NULL;
            rare = NULL;
        }
        else
        {
            cout << "poped" << front->data << endl;
            Node* temp = front;
            front = front->next;
            delete temp;
        }
    }

    void showfront()
    {
        if (isempty())
        {
            cout << "NO element to show"<<endl;
        }
        else
        {
            cout << "element at front" << front->data << endl;
        }
    }

    void display(int n)
    { 
        if (isempty()) {
            cout << "QUEUE IS EMPTY" << endl;
            return;
        }

        Node* temp = front;
        while (temp != NULL) {
            cout << "ELEMENTS IN ARRAY ARE : " << temp->data << endl;
            temp = temp->next;
        }
    }
};

int main(){ 

    int size;
    cout << "Enter size of queue: ";
    cin >> size;

    Queue q(size);

    int choice, value;

    while (true) {
        cout << "\n===== QUEUE MENU =====\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Show Front\n";
        cout << "4. Display Queue\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                q.push(value);
                break;

            case 2:
                q.pop(0);
                break;

            case 3:
                q.showfront();
                break;

            case 4:
                q.display(0);
                break;

            case 5:
                cout << "Exiting...\n";
                return 0;

            default:
                cout << "Invalid choice!\n";
        }
    }

    return 0;
}
