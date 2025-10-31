#include <iostream>
#include <string>
using namespace std;

void countChar(const string& str, int& vowelCount, int& consonantCount) {
    vowelCount = 0;
    consonantCount = 0;

    for (int i = 0; i < str.length(); i++) {
        char ch = str[i];
        if (ch >= 'A' && ch <= 'Z')
            ch = ch + 32;
        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a', ch == 'e',  ch == 'i',  ch == 'o',  ch == 'u')
                vowelCount++;
            else
                consonantCount++;
        }
    }
}
int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    int vowels = 0, consonants = 0;
    countChar(str, vowels, consonants);

    cout << "vowels: " << vowels << endl;
    cout << "consonants: " << consonants << endl;

    return 0;
}
