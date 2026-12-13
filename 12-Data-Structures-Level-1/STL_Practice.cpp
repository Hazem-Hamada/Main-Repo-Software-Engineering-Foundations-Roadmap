#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <map>
using namespace std;

void DemoStack()
{
    stack<int> s1, s2;
    s1.push(10);
    s1.push(20);
    s1.push(30);

    s2.push(100);
    s2.push(200);

    s1.swap(s2);

    cout << "Stack s1 (LIFO) after swap: ";
    while (!s1.empty())
    {
        cout << s1.top() << " ";
        s1.pop();
    }
    cout << "\n";
}

void DemoQueue()
{
    queue<int> q1, q2;
    q1.push(1);
    q1.push(2);
    q1.push(3);

    q2.push(50);
    q2.push(60);

    q1.swap(q2);

    cout << "Queue q1 (FIFO) after swap: ";
    while (!q1.empty())
    {
        cout << q1.front() << " ";
        q1.pop();
    }
    cout << "\n";
}

void DemoVectorAndMap()
{
    vector<int> numbers = { 10, 20, 30 };
    numbers.push_back(40);

    cout << "Vector elements: ";
    for (int n : numbers)
        cout << n << " ";
    cout << "\n";

    map<string, int> studentGrades;
    studentGrades["Hazem"] = 95;
    studentGrades["Ahmed"] = 88;

    cout << "Map lookup (Hazem): " << studentGrades["Hazem"] << "\n";
}

int main()
{
    DemoStack();
    DemoQueue();
    DemoVectorAndMap();

    system("pause>0");
    return 0;
}
