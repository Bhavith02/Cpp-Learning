#include<iostream>
#include<string>
using namespace std;

class Solution {
public:
    bool isPalindrome(const string& s) {
      int start = 0;
      int end = s.size()-1;
      while(start<end){
        if(!isalnum(s[start]) || (' '== s[start])) start++;
        else if(!isalnum(s[end]) || (' '== s[end])) end--;
        else if(tolower(s[start++]) != tolower(s[end--])) return false;
      }
      return true;
    }
};

int main(){
  string str = "A man, a plan, a canal: Panama";
  Solution solution;
  bool result = solution.isPalindrome(str);
  cout<<result<<endl;
  return 0;
}