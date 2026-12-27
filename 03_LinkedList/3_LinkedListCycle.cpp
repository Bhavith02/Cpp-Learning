#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class ListNode
{
public:
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {};
    ListNode(int x) : val(x), next(nullptr) {};
    ListNode(int x, ListNode *node) : val(x), next(node) {};
};

ListNode *arrayToLL(vector<int> &arr)
{
    if (arr.empty())
        return nullptr;

    ListNode *head = new ListNode(arr[0]);
    ListNode *mover = head;
    ListNode *cycleConnector = nullptr;

    for (int i = 1; i < arr.size(); i++)
    {
        ListNode *temp = new ListNode(arr[i]);
        if (i == 2)
            cycleConnector = mover;
        mover = mover->next = temp;
    }

    if (cycleConnector)
        mover->next = cycleConnector;
    return head;
}

class Solution{
    public:
    bool isCycle(ListNode* head)
    {
        //Can be solved in 2 ways.
        //1. using hash set to store all unique list node. if list node is found again then cycle exists

        // unordered_set<ListNode*> st;
        // while(head)
        // {
        //     if(st.count(head)==1)return true;
        //     else
        //     {
        //         st.insert(head);
        //         head = head->next;
        //     }
        // }
        // return false;

        //2. using slow and fast pointer. floyds cycle detection algorithm says if fast pointer moved twice as fast as slow pointer then they will definetly meet if cycle exists.

        ListNode* slow = head;
        ListNode* fast = head;
        while(fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next;
            if(slow == fast) return true;
        }
        return false;
    }
};

int main()
{
    vector<int> arr1 = {1, 2, 3, 4, 5};
    ListNode *list1 = arrayToLL(arr1);
    Solution solution;
    bool res = solution.isCycle(list1);
    cout<< res <<endl;
    return 0;
}