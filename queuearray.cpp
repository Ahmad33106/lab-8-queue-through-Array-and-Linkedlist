#include <iostream>
using namespace std;

class Queue {
    int *arr;
    int front, rare;
    int size;

public:
    Queue(int n) {
        arr = new int[n];
        front = -1;
        rare = -1;
        size = n;
    }

    bool isempty() {
        return front == -1;
    }

    bool isfull() {
        return rare == size - 1;
    }

    void push(int n) {
        if (isfull()) {
            cout << "QUEUE OVERFLOW! Cannot add.\n";
            return;
        }

        if (isempty()) {  
            front = rare = 0;
        } 
        else {
            rare++;
        }

        arr[rare] = n;
        cout << "Element added to queue.\n";
    }

    void pop() {
        if (isempty()) {
            cout << "QUEUE UNDERFLOW!\n";
            return;
        }

        cout << "Popped: " << arr[front] << endl;

        if (front == rare) {
            // queue became empty
            front = rare = -1;
        } 
        else {
            front++;
        }
    }

    void showfront() {
        if (isempty()) {
            cout << "Queue is empty.\n";
            return;
        }
        cout << "Element at front: " << arr[front] << endl;
    }

    void display() {
        if (isempty()) {
            cout << "QUEUE IS EMPTY\n";
            return;
        }
        cout << "Queue elements: ";
        for (int i = front; i <= rare; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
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
                q.pop();
                break;

            case 3:
                q.showfront();
                break;

            case 4:
                q.display();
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
