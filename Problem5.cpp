#include <iostream>
#include<string>
using namespace std;
int count(const string& s, char a) {
    int counter=0;
    for(int i=0; i<s.length(); i++) {
        if(s[i]==a) {
            counter++;
        }
    }
    return counter;
}
int main() {
    string text;
    char ch;
    cout<<"Enter a character: ";
    cin>>ch;
    cin.ignore();
    getline(cin, text);
    int result=count(text,ch);
    cout<<result<<endl;
    return 0;
}