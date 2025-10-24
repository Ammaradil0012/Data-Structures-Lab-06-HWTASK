#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    stack<string> tasks;
    tasks.push("Submit a report");
    tasks.push("Attend meeting");
    tasks.push("Review work");

    if (tasks.empty())
        cout << "No pending tasks.\n";
    else
        cout << "Tasks available\n";

    cout << "Top task: " << tasks.top() << endl;
    tasks.pop();
    cout << "next task: " << tasks.top() << endl;

    return 0;
}
