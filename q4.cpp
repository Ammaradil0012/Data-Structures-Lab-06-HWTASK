#include <iostream>
#include <string>
using namespace std;

struct Node {
    string data;
    Node* next;
    Node(string val) : data(val), next(nullptr) {}
};

class Stack {
    Node* topNode;
public:
    Stack() { topNode = nullptr; }
    void push(string val) {
        Node* temp = new Node(val);
        temp->next = topNode;
        topNode = temp;
    }
    void pop() {
        if (topNode) {
            Node* temp = topNode;
            topNode = topNode->next;
            delete temp;
        }
    }
    string top() {
        return topNode ? topNode->data : "";
    }
    bool empty() {
        return topNode == nullptr;
    }
    void show() {
        Node* temp = topNode;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Stack st;
    double result = 12 + 13 - 5 * (0.5 + 0.5) + 1;
    st.push("1");
    st.push("+");
    st.push(")");
    st.push("0.5");
    st.push("+");
    st.push("0.5");
    st.push("(");
    st.push("5");
    st.push("-");
    st.push("13");
    st.push("+");
    st.push("12");
    st.push("=");
    st.push("x");
    st.push("20");
    cout << "Top of Stack (Result): " << st.top() << endl;
    cout << "Stack (Top to Bottom): ";
    st.show();

    return 0;
}
