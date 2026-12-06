#include <iostream>
#include <string>
#include <algorithm>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    //Boyer–Moore Majority Vote Algorithm
    // Finds the majority element (appears more than n/2 times) in O(n) time and O(1) space, using only two variables. 
    
    // Intuition
    // If you cancel out every pair of different elements, the majority element (if one exists) will always survive — it has more occurrences than all others combined. 
    int majorityElement(vector<int>& nums) {
        int candidate = 0;
        int count = 0;
        for(auto num : nums){
            if(count==0){
                candidate = num;
                count = 1;
            }else{
                (num == candidate)?count++:count--;
            }
        }
        count = 0;
        for(auto num : nums){
            if(num == candidate)count++;
        }
        
        return (count>nums.size()/2)?candidate:-1;
    }
};

int main()
{
    vector<int> nums1 = {1,2,3,2,2,4,5,1,1,3,4,3,1};
    vector<int> nums2 = {1,2,3,4,5};
    Solution solution;
    int result = solution.majorityElement(nums2);
    cout<<result<<endl;
    return 0;
}