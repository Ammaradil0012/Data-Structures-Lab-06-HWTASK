#include <iostream>
#include <string>
using namespace std;

#define SIZE 100
class LibraryQueue {
    string patrons[SIZE];
    int front, rear;
public:
    LibraryQueue() {
        front = rear = -1;
    }
    bool isEmpty() {
        return (front == -1 || front > rear);
    }
    bool isFull() {
        return rear == SIZE - 1;
    }
    void addPatron(string name) {
        if (isFull()) {
            cout << "Queue is full\n";
            return;
        }
        if (front == -1) front = 0;
        patrons[++rear] = name;
        cout << name << " joined\n";
    }

    void servePatron() {
        if (isEmpty()) {
            cout << "No patrons in queue\n";
            return;
        }
        cout << patrons[front] << "completed their ttransaction\n";
        front++;
    }

    void displayQueue() {
        if (isEmpty()) {
            cout << "No patronswaitign\n";
            return;
        }
        cout << "Patrons currently in queue ";
        for (int i = front; i <= rear; i++)
            cout << patrons[i] << " ";
        cout << endl;
    }
};
int main() {
    LibraryQueue q;
    q.addPatron("Alice");
    q.addPatron("Bob");
    q.addPatron("Charlie");
    q.addPatron("Diana");
    cout << endl;
    q.displayQueue();
    cout << endl;
    q.servePatron();
    q.servePatron();
    cout << endl;
    q.displayQueue();
    q.addPatron("Edward");
    cout << endl;
    q.displayQueue();

    return 0;
}
