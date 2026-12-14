#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
//Remove Duplicate from Sorted Array
    int removeDuplicates(vector<int>& nums)
    {
        int index=0;
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]!=nums[index])
            {
                nums[++index] = nums[i];
            }
        }
        return index+1;
    }

//Remove Duplicate from Sorted Array II
    int removeDuplicatesII(vector<int>& nums)
    {
        int index = 0, counter=1;
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]==nums[index] && counter<2)
            {
                nums[++index]=nums[i];
                counter++;
            }
            else if(nums[i]!=nums[index])
            {
                nums[++index]=nums[i];
                counter = 1;
            }
        }
        return index+1;
    }
};

int main(){
  vector<int>nums = {1,1,2,2,2,3,3,4,4,4,4,5,6,7,7};
  //expected ans for removeDuplicates = nums(1,2,3,4,5,6,7) = 7
  //expected ans for removeDuplicatesII = nums(1,1,2,2,3,3,4,4,5,6,7,7) = 12
  Solution solution;
  int result = solution.removeDuplicates(nums);
  for(int n : nums)
  {
    cout<<n<<",";
  }
  cout<<endl;
  cout<<result<<endl;
  return 0;
}