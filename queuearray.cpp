#include <iostream>
using namespace std;
class Queue
{
    int *arr;
    int front, rare;
    int size;

public:
    Queue(int n)
    {
        arr = new int[n];
        int front = -1;
        int rare = -1;
        int size = n;
    }
    // check if queue is empty
    bool isempty()
    {
        return front == -1;
    }
    // check if queue is full
    bool isfull()
    {
        return rare = size - 1;
    }
    // push element in queue in end
    void push(int n)
    {
        if (isempty())
        {
            front = 0;
            rare = 0;
            arr[0] = n;
            return;
        }
        else if (isfull())
        {
            cout << "QUEUE IS OVER FLOW CANT ADD " << endl;
            return;
        }
        else
        {

            rare = rare + 1;
            arr[rare] = n;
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
            cout << "popped" << arr[front] << endl;
            front = -1;
            rare = -1;
        }
        else
        {
            cout << "poped" << arr[front] << endl;
            front = +front + 1;
            arr[front] = n;
        }
    }
    void showfront()
    {
        if (isempty())
        {
            cout << "NO element to show"<<endl;
        }else 
        {
        cout << "element at front" << arr[front] << endl;
        }
    }
    

    void display(int n)
    { 
    for (size n= 0; n< size; n++)
    {
        cout<<"ELEMENTS IN ARRAY ARE : " <<arr[n] <<endl;
    }
    
    }
};