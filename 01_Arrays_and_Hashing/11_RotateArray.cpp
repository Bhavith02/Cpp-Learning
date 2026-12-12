#include"11_RotateArray.hpp"

// Solution::Solution(const vector<int>& num, int k)
// {
//     nums = num;
//     n = nums.size();

//     if (n == 0)
//     {
//         this->k = 0;
//         return;
//     }

//     this->k = k % n;
// }

//using intialier list : same as above constructor
Solution::Solution(const vector<int>& num, int k)
    : nums(num), n(num.size()), k(n == 0 ? 0 : k % n) 
{
}

void Solution::rotateArray_1()
{
    //Intuition: Just shift every element one position right, k times.
    while(k--)
    {
        int last = nums[n-1];
        for (int i = n-1; i > 0; i--) nums[i] = nums[i-1];
        nums[0] = last;    
    }
}

void Solution::rotateArray_2()
{
    vector<int> temp(n);
    //method2 : using extra space(temp vector) to arrange rotated elelments into right position and then copy contents into nums
    /* 
    Goal: After a right-rotation by k, the element at position i in the result came from position i - k in the original.
    Why i - k? Think of it this way: a right-rotation by k means "everything shifts right by k slots." So what was at index i - k is now at index i.
    Why + n? Because i - k can go negative (e.g., i = 0, k = 2 gives -2). Adding n pushes it into the non-negative range.
    Why % n? To wrap around the circular boundary.
    */
    for(int i=0; i<n; i++)
    {
        //temp[i] = nums[(i-k+n)%n]; //OR
        //Intuition: Each element at index i goes to (i + k) % n. ⁠ Just write to the new position.
        temp[(i + k) % n] = nums[i];
    }

    int index2 = 0;
    for (int i=0; i<n; i++)
    {
        if (k < n)
        {
            temp[k++] = nums[i];
        }
        else
        {
            temp[index2++] = nums[i];
        }
    }
    nums = temp;
}

void Solution::rotateArray_3()
{
    //method1 : reverse 3 times - > 1st the whole array, next from k to end and then start to k
    //Intuition: reverse(reverse(A) + reverse(B)) = BA. ⁠ Three reversals compose into a block swap.
    reverse(0,n-1,nums);
    reverse(k,n-1,nums);
    reverse(0,k-1,nums);
}

void Solution::rotateArray_4()
{
    // Intuition: The permutation i → (i+k) % n decomposes into gcd(n,k) disjoint cycles. ⁠ Walk each cycle, carrying one value in a temp. ⁠
    int g = gcd(n,k);
    for(int s=0; s<g; s++)
    {
        int temp = nums[s];
        int i=s;
        do{
            i = (i+k)%n;
            swap(temp,nums[i]);
        }while(i!=s);
    }
}

void Solution::rotateArray_8()
{
    std::rotate(nums.begin(), nums.begin() - k + n, nums.end());
}

void Solution::reverse(int l, int r, vector<int>& nums)
{
    while(l<r)
        swap(nums[l++],nums[r--]);
}

int main()
{
    vector<int> numArr = {1,2,3,4,5,6,7};
    int k = 3;

    Solution solution1(numArr,k);
    solution1.rotateArray_1();
    cout<<"After rotateArray_1: ";
    for(int num : solution1.nums) cout<<num<<",";
    cout<<endl;

    Solution solution2(numArr,k);
    solution2.rotateArray_2();
    cout<<"After rotateArray_2: ";
    for(int num : solution2.nums) cout<<num<<",";
    cout<<endl;

    Solution solution3(numArr,k);
    solution3.rotateArray_3();
    cout<<"After rotateArray_3: ";
    for(int num : solution3.nums) cout<<num<<",";
    cout<<endl;

    Solution solution4(numArr, k);
    solution4.rotateArray_4();
    cout<<"After rotateArray_4: ";
    for(int num : solution4.nums) cout<<num<< ",";
    cout<<endl;

    Solution solution8(numArr, k);
    solution8.rotateArray_8();
    cout<<"After rotateArray_8: ";
    for(int num : solution8.nums) cout<<num<< ",";
    cout << endl;
}