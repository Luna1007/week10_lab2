#include <iostream>
#include <string>
using namespace std;

void reverseString(string& s) {
    int left = 0;
    int right = s.size() - 1;

    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;

    reverseString(s);

    cout << "Reversed string: " << s << endl;
    return 0;
}