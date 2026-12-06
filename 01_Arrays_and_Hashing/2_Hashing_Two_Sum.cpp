#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
      unordered_map<int,int>Hmap;
      //Approach1: store all element's indecies in hash map wtr to elements value and then search
      // for(int i=0; i<nums.size(); i++){
      //   Hmap[nums[i]] = i;
      // }
      // for(int i=0; i<nums.size(); i++){
      //   int res = target - nums[i];
      //   if(Hmap.count(res)>0 && i!=Hmap[res]) return{i,Hmap[res]};
      // }
      // return{};
      
      //Approach2: search in haah map if not found then store.
      for(int i=0; i<nums.size(); i++){
        int res = target - nums[i];
        auto it = Hmap.find(res);
        if(it != Hmap.end()){
          return{it->second,i};
        }
        Hmap[nums[i]]=i;
      }
      return{};

      //Approach3: search in haah map the count if none exists then store.
      // for(int i=0; i<nums.size(); i++){
      //   int res = target - nums[i];
      //   if(Hmap.count(res) > 0){
      //     return{Hmap[res],i};
      //   }
      //   Hmap[nums[i]]=i;
      // }
      // return{};

      //Note: Approach 2 is prefered  since only one lookup in Hash map using it. and same it is used to return result. and Approah 1 and 3 are basically same, just that 3 is more optimised
    };
};

int main()
{
  vector<int> nums1 = {2,7,11,13,15};
  vector<int> nums2 = {3,3};
  // A single vector returned by twoSum (most likely what you want)
  Solution solution;
  vector<int> res1 = solution.twoSum(nums1, 9);
  vector<int> res2 = solution.twoSum(nums2, 6);

  cout << "res1 : " << res1[0] << ": " << res1[1] << endl;
  cout << "res2 : " << res2[0] << ": " << res2[1] << endl;   
  return 0;
}