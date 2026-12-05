#include <iostream>
#include <queue>
#include <string>
using namespace std;

void firstNonRepeating(string str) {
    queue<char> q;
    int freq[256] = {0};

    for (char ch : str) {
        if (ch == ' ')
            continue;

        freq[(unsigned char)ch]++;
        q.push(ch);

        while (!q.empty() && freq[(unsigned char)q.front()] > 1) {
            q.pop();
        }

        if (q.empty())
            cout << "-1 ";
        else
            cout << q.front() << " ";
    }
}

int main() {
    string str;

    cout << "Enter string: ";
    getline(cin, str);

    cout << "Output: ";
    firstNonRepeating(str);

    return 0;
}
