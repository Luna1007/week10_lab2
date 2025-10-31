#include <iostream>
#include<string>
using namespace std;
bool isPalindrome(string s) {
    int left=0;
    int right=s.length()-1;
    while(left<right) {
        char leftChar=s[left];
        char rightChar=s[right];
        if(leftChar>='A' && leftChar<='Z')
            leftChar=leftChar+32;
        if(rightChar>='A' && rightChar<='Z')
            rightChar=rightChar+32;
        if (leftChar!=rightChar)
            return false;
        left++;
        right--;
    }
    return true;
}
int main() {
    string s;
    cout<<"Enter a word: ";
    cin>>s;
    if(isPalindrome(s)) {
        cout<<"It is a Palindrome!"<<endl;
    }else {
        cout<<"It is not a Palindrome!"<<endl;
    }
    return 0;

}

