#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
      int longest = 0;
      unordered_set<int>Hset(nums.begin(),nums.end());
      for(int num:Hset){
        if(!Hset.count(num-1)){
          int currNum = num;
          int count = 1;
          while(Hset.count(currNum+1)){
            currNum++;
            count++;
          }
          longest = max(longest,count);
        }
      }
      return longest;
    }
};

int main()
{
    vector<int> nums1 = {1,2,3,2,2,4,5,1,1,3,4,3,1};
    vector<int> nums2 = {1,2,3,4,5};
    Solution solution;
    int result = solution.longestConsecutive(nums1);
    cout<<result;
    return 0;
}