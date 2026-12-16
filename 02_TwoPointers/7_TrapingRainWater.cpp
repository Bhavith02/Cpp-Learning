#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution{
    public:
    int trapRainWater(vector<int>& height)
    {
        int left = 0;
        int right = height.size()-1;
        int maxLeft = 0;
        int maxRight = 0;
        int TotalWater = 0;
        while(left<right)
        {
            maxLeft = max(maxLeft, height[left]);
            maxRight = max(maxRight, height[right]);
            if(maxLeft<maxRight)
            {
                TotalWater += maxLeft-height[left];
                left++;
            }
            else
            {
                TotalWater += maxRight - height[right];
                right--;
            }
        }
        return TotalWater;
    }
};


int main()
{
    vector<int> height = {0,1,0,2,3,0,0,3};
    Solution solution;
    int result = solution.trapRainWater(height);
    cout<< result<<endl;
    return 0;
}