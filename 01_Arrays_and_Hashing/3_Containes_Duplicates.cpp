#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <algorithm>
using namespace std;

class Solution {
public:
    //Approach 1: using map not prefered since value is no where used, only thing important is key
    bool containsDuplicate(vector<int>& nums) {
        // unordered_map<int,int> Hmap;
        // for(int i=0; i<nums.size(); i++)
        // {
        //     if(Hmap.count(nums[i])>0) return true;
        //     Hmap[nums[i]]++;
        // }
        // return false;

        //if space is contraint : O(1)
        // sort(nums.begin(), nums.end());
        // for (int i = 0; i < nums.size() - 1; ++i)
        //     if (nums[i] == nums[i + 1])
        //         return true;
        // return false;

        //optimal is to use sets. set will always store unique elements. .insert returns a pair <iterator, bool> 
        // .first	iterator to the element (new or existing)
        // .second	true = element was inserted, false = element already existed

        unordered_set<int> Hset;
        for (int num : nums) {
            if (!Hset.insert(num).second)
                return true;
        }
        return false;

        //more short: if size of ordered set is equal to size of vector
        // return unordered_set<int>(nums.begin(), nums.end()).size() != nums.size();
    }
};

int main()
{
  vector<int> nums1 = {2,7,11,13,15};
  vector<int> nums2 = {3,3};
  // A single vector returned by twoSum (most likely what you want)
  Solution solution;
  bool res1 = solution.containsDuplicate(nums1);
  bool res2 = solution.containsDuplicate(nums2);

  cout << "res1 : " << res1 << endl;
  cout << "res2 : " << res2 << endl;   
  return 0;
}