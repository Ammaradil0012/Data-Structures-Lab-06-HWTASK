#include <iostream>
using namespace std;
#define SIZE 10
class Queue {
    int front, rear;
    int arr[SIZE];
public:
    Queue() {
        front = rear = -1;
    }
    bool isEmpty() {
        return (front == -1 || front > rear);
    }
    bool isFull() {
        return rear == SIZE - 1;
    }
    void enqueue(int id) {
        if (isFull()) {
            cout << "queue is full " << id << endl;
            return;
        }
        if (front == -1) front = 0;
        arr[++rear] = id;
        cout << "customer " << id << " entered\n";
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "no customers queued\n";
            return;
        }
        cout << "customer " << arr[front] << " checked out\n";
        front++;
    }
    void display() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return;
        }
        cout << "current queue: ";
        for (int i = front; i <= rear; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};
int main() {
    Queue q;
    int customers[] = {13, 7, 4, 1, 6, 8, 10};
    int n = 7;
    for (int i = 0; i < n; i++){
        q.enqueue(customers[i]);
    }
    q.display();
    q.dequeue();
    q.dequeue();
    q.display();
    return 0;
}
