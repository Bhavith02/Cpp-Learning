#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    string encode(vector<string>& str){
      string encoded = "";
      for(string& s : str){
        encoded += to_string(s.size())+"#"+s;
      }
      return encoded;
    }
    vector<string> decode(string& s){
      vector<string> decoded;
      int i=0;
      while(i<s.size()){
        int j=i;
        while(s[j]!='#')j++;
        int length = stoi(s.substr(i,j-i));
        i=j+1;
        decoded.push_back(s.substr(i, length));
        i+=length;
      }
      return decoded;
    }
};

int main()
{
    vector<string> str = {"Hello", "World"};
    Solution solution;
    string encodedStr = solution.encode(str);
    cout<<encodedStr<<endl;
    vector<string> result = solution.decode(encodedStr);
    for(string& s : result){
      cout<<s<<" ";
    }
    return 0;
}