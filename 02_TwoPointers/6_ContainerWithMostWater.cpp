#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution{
    public:
    int containerWithMostWater(vector<int>& height)
    {
        //we want to return max area that can be calculated from the given height data array.
        //Area of rectangle is length x breadth. Here it is { minHeight of both ends x distance between these two ends. }

        int left = 0;
        int right = height.size()-1;
        int minHeight = 0;
        int distance = 0;
        int area = 0;
        int maxArea = 0;

        while(left<right)
        {
            minHeight = min(height[left],height[right]);
            distance = right - left;
            area = minHeight * distance;
            maxArea = max(maxArea,area);
            if(height[left]<height[right])left++;
            else right--;
        }
        return maxArea;
    }
};

int main()
{
    vector<int> height = {0,1,4,2,3,4,5,3};
    Solution solution;
    int result = solution.containerWithMostWater(height);
    cout<< result<<endl;
    return 0;
}