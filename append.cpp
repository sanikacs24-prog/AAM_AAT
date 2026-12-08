
#include <iostream>
#include <string>
using namespace std;

int appendCharacters(string s, string t) {
    int i = 0, j = 0;

    while (i < s.length() && j < t.length()) {
        if (s[i] == t[j]) {
            j++;
        }
        i++;
    }

    return t.length() - j;
}

int main() {
    string s, t;
    cin >> s >> t;

    cout << appendCharacters(s, t);

    return 0;
}
