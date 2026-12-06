#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    // bool isAnagram(string s, string t) {
    //     sort(s.begin(),s.end());
    //     sort(t.begin(),t.end());
    //     if(s==t)return true;
    //     else return false;
    // } -> Sorting approch: O(n log n)

    //counting approach O(n) -->
    bool isAnagram(string s, string t){
        if(s.size() != t.size()) return false;
        int count[256] = {0};
        for(char c : s) count[c]++;
        for(char c : t) count[c]--;
        for(int i=0; i<256; i++){
            if(count[i]!=0) return false;
        }
        return true;
    }

};

int main()
{
    string s = "stam";
    string t = "mats";
    Solution solution;
    bool result = solution.isAnagram(s,t);
    cout<<"Result :"<<result<<endl;
    return 0;
}