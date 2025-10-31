#include <iostream>
#include <string>
using namespace std;

int countAuthenticCharacters(const string& s) {
    bool seen[26] = {false};
    int count = 0;

    for (int i = 0; i < s.length(); i++) {
        char ch = s[i];


        if (ch >= 'A' && ch <= 'Z') {
            int index = ch - 'A';
            if (!seen[index]) {
                seen[index] = true;
                count++;
            }
        }
    }

    return count;
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;

    int result = countAuthenticCharacters(s);
    cout << result << endl;

    return 0;
}