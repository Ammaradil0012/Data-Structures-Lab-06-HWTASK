#include <iostream>
#include <stack>
#include <string>
using namespace std;

struct Node {
    string site;
    Node* next;
    Node(string s) : site(s), next(nullptr) {}
};

void visitSite(Node*& head, stack<string>& history, string url) {
    Node* temp = new Node(url);
    temp->next = head;
    head = temp;
    history.push(url);
}

void goBack(Node*& head, stack<string>& history, int steps) {
    while (steps-- && !history.empty() && head) {
        history.pop();
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

void showCurrent(Node* head, stack<string> history) {
    if (!history.empty())
        cout << "current page is " << history.top() << endl;
    else
        cout << "No page visitexd" << endl;
}

int main() {
    Node* head = nullptr;
    stack<string> history;

    visitSite(head, history, "Google");
    visitSite(head, history, "Facebook");
    visitSite(head, history, "Twitter");
    visitSite(head, history, "LinkedIn");
    visitSite(head, history, "Instagram");

    cout << "current page:\n";
    showCurrent(head, history);

    goBack(head, history, 2);

    cout << "After going back twice:\n";
    showCurrent(head, history);

    return 0;
}
