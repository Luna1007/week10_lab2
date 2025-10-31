#include <iostream>
#include <string>
using namespace std;

string fixCase(const string& s) {
    int upper = 0, lower = 0;
    for (char c : s) {
        if (c >= 'A' && c <= 'Z') upper++;
        else if (c >= 'a' && c <= 'z') lower++;
    }
    string result = s;
    if (upper > lower) {
        for (int i = 0; i < result.length(); i++)
            if (result[i] >= 'a' && result[i] <= 'z')
                result[i] = result[i] - 32;
    } else {
        for (int i = 0; i < result.length(); i++)
            if (result[i] >= 'A' && result[i] <= 'Z')
                result[i] = result[i] + 32;
    }
    return result;
}

int main() {
    string word;
    cout << "Enter a word: ";
    cin >> word;
    cout << fixCase(word) << endl;
    return 0;
}