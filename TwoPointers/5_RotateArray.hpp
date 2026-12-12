#include<iostream>
#include<vector>
#include <numeric>
#include <algorithm>

using namespace std;

class Solution{
    public:
        //constructor
        Solution(const vector<int>&,int);
        //data members
        vector<int>nums;

        //Rotate Methods	                            Time	Space	Writes	     Best For
        //Naive (one-by-one × k)                        O(n·k)	O(1)	n·k	         Educational only
        void rotateArray_1(); 
        //Extra Array (modular)                         O(n)	O(n)	n	         When space is free
        void rotateArray_2();
        //Three Reversal                                O(n)	O(1)	~n	         Default choice
        void rotateArray_3();
        //Juggling (GCD Cycles)                         O(n)	O(1)	exactly n	 Minimize writes
        void rotateArray_4();
        //Block Swap (Gries-Mills)                      O(n)	O(1)	≤ n	         Fewer moves than reversal
        void rotateArray_5();
        //Deque rotation                                O(k)	O(1)	k	         Small k, streaming
        void rotateArray_6();
        //Linked List                                   O(1)	O(1)	1 pointer	 Linked-list data structure
        void rotateArray_7();
        //std::rotate                                   O(n)	O(1)	~n           Production C++
        void rotateArray_8();

        private:
        //helper methods
        void reverse(int left, int right, vector<int>& nums);
        //privatedata members
        int n, k;
};