#include<vector>
#include<iostream>
#include<algorithm>
using namespace std;

class Solution {
    public:
        vector<vector<int>> threeSum(vector<int>& nums)
        {
            //return all unique triplets whose sum is equal to zero in any order.
            sort(nums.begin(),nums.end());
            vector<vector<int>> result;
            for(int i=0; i<nums.size(); i++)
            {
                if(i>0 && nums[i] == nums[i-1])continue; //skip same elements after sorting
                int left = i+1; //two pointer approach for rest of them after fixing one element(nums[i])
                int right = nums.size()-1;
                while(left<right)
                {
                    int sum = nums[i]+nums[left]+nums[right];
                    if(sum == 0)
                    {
                        result.push_back({nums[i],nums[left],nums[right]});
                        while(left<right && nums[left]==nums[left+1]) left++;
                        while(left<right && nums[right]==nums[right-1]) right--;
                        left++;
                        right--;
                    }
                    else if(sum > 0) right--;
                    else left++;
                }
            }
            return result;
        }
};

int main()
{
    Solution solution;
    vector<vector<int>> result;
    vector<int> nums = {-1,0,-1,1,-2,2,4,1};
    result = solution.threeSum(nums);
    for(auto res : result)
    {
        for(int n : res)
        {
            cout<<n<<",";
        }
        cout<<endl;
    }
    cout<<endl;
}