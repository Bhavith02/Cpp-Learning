#include<iostream>
#include<vector>
using namespace std;

class Solution
{
    public:
        void moveZeroes(vector<int>& nums)
        {
            int start = 0;
            for(int i=0 ; i<nums.size(); i++)
                if(nums[i] != 0) swap(nums[i],nums[start++]);
        }
};

int main()
{
    Solution solution;
    vector<int> nums = {1,0,2,0,3,4,5,0,6};
    solution.moveZeroes(nums);
    for(int num : nums)
    {
        cout<<num<<",";
    }
    cout<<endl;
    return 0;
}