#include <iostream>
#include <unordered_map>
#include <vector>
#include <queue>
using namespace std;

class Solution{
public:
  vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int,int>Hmap;
    for(int num : nums){
      Hmap[num]++;
    }
    priority_queue<pair<int,int>>pq;
    for(auto it : Hmap){
      pq.push({it.second,it.first});
    }
    vector<int>result;
    while(k>0){
      result.push_back(pq.top().second);
      pq.pop();
      k--;
    }
    return result;
  }
};

int main()
{
    vector<int> nums1 = {1,2,3,2,2,4,5,1,1,3,4,3,1};
    vector<int> nums2 = {1,2,3,4,5};
    Solution solution;
    vector<int> result = solution.topKFrequent(nums1,3);
    for(int i=0; i<result.size(); i++){
      cout<<result[i]<<",";
    }
    return 0;
}