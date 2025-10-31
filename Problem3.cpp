#include <iostream>
#include<string>
using namespace std;
bool isAnagram(string s, string t) {
    if(s.length() != t.length()) {
        return false;
    }
    int count[26]={0};
    for(int i=0; i<s.length(); i++) {
        count[s[i]-'a']++;
    }
    for(int i=0; i<t.length(); i++) {
        count[t[i]-'a']--;
    }
    for(int i=0; i<26; i++) {
        if(count[i]!=0) {
            return false;
        }
    }
    return true;
}
int main() {
    string s, t;
    cout<<"Enter first word: ";
    cin>>s;
    cout<<"Enter second word: ";
    cin>>t;
    if (isAnagram(s,t)) {
        cout<<"The words are anagrams!"<<endl;
    }else {
        cout<<"The words are not anagrams!"<<endl;
    }
    return 0;
}
