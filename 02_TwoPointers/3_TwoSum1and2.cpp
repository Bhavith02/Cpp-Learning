#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

class Solution{
    public:
    // TwoSum 1 : Given array and target, return indices of 2 nums whose value equals target
    // Solution: Since given array is not sorted use hash map to store indices againt the elements
        vector<int> twoSumI(vector<int>&nums,int target){
            unordered_map<int,int>Hmap;
            for(int i=0;i<nums.size();i++)
            {
                auto it = Hmap.find(target - nums[i]);
                if(it!=Hmap.end()) return {it->second,i};
                else Hmap[nums[i]] = i;
            }
            return{};
        }

    // TwoSum 2 : Given sorted array and target, return indices of 2 nums whose value equals target
    // Solution: Since given array is sorted use two pointers to trace array in a single pass from start and end, and find the pair equals target.
        vector<int> twoSumII(vector<int>&nums,int target){
            int left = 0;
            int right = nums.size()-1;
            int sum = 0;
            while(left<right)
            {
                sum = nums[left]+nums[right];
                if(sum == target) return{left,right};
                else if(sum>target) right--;
                else left++;
            }
            return{};
        }
};

int main()
{
    Solution solution;
    vector<int> nums = {2,7,11,15,17};
    int target = 26;
    vector<int> result = solution.twoSumII(nums,target);
    for(int n : result)
    {
        cout<<n<<",";
    }
    return 0;
}