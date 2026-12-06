#include <iostream>
#include <vector>

using namespace std;

class Solution{
public:
   vector<int> productExceptSelf(vector<int>& nums) {
     int n = nums.size();
     int prefix = 1;
     int suffix = 1;
     vector<int> output1 (n,1);     
     vector<int> output2 (n,1);     
     vector<int> result (n,1);
     for(int i=0;i<n;i++){
       output1[i] = prefix ;
       prefix*= nums[i];
     }
     for(int i=n-1;i>=0;i--){
       output2[i] = suffix;
       suffix*= nums[i];
     }
     for(int i=0;i<n;i++){
       result[i] = output1[i]*output2[i];
     }
     return result;
   }
};

int main()
{
    vector<int> nums1 = {1,2,3,2,2,4,5,1,1,3,4,3,1};
    vector<int> nums2 = {1,2,3,4,5};
    Solution solution;
    vector<int> result = solution.productExceptSelf(nums1);
    for(int i=0; i<result.size(); i++){
      cout<<result[i]<<",";
    }
    return 0;
}