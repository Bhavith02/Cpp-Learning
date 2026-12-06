#include <iostream>
#include <string>
#include <algorithm>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    //by sorting the word we can use it as key in hash map and push corresponding elements as key.
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        if(strs.size()==0)return{{""}};
        if(strs.size()==1)return{{strs}};
        unordered_map<string, vector<string>> Hmap;
        for(auto wrd:strs){
            string word = wrd;
            sort(word.begin(),word.end());
            Hmap[word].push_back(wrd);
        }
        vector<vector<string>> result;
        for(auto ele:Hmap){
            result.push_back(ele.second);
        }
        return result;
    }
};

int main()
{
    vector<string> strs = {"eat","tea","tan","ate","nat","bat"};
    Solution solution;
    vector<vector<string>> result = solution.groupAnagrams(strs);
    for (const auto& ss : result) {
        for (const auto& s : ss) {
            cout << s << " ";
        }
        cout << endl;
    }
    return 0;
}