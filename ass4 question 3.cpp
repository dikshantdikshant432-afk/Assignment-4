#include <iostream>
#include <queue>
using namespace std;

void interleave(queue<int>& q) {
    if (q.size() % 2 != 0) {
        cout << "Queue must have even number of elements\n";
        return;
    }

    queue<int> firstHalf;
    int half = q.size() / 2;

    for (int i = 0; i < half; i++) {
        firstHalf.push(q.front());
        q.pop();
    }

    while (!firstHalf.empty()) {
        q.push(firstHalf.front());
        firstHalf.pop();

        q.push(q.front());
        q.pop();
    }
}

int main() {
    queue<int> q;
    int n, value;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter queue elements: ";
    for (int i = 0; i < n; i++) {
        cin >> value;
        q.push(value);
    }

    interleave(q);

    cout << "Interleaved Queue: ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}
