#include <iostream>
#include <vector>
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
    for (int i = 1; i < arr.size(); i++)
    {
        ListNode *temp = new ListNode(arr[i]);
        mover = mover->next = temp;
    }
    return head;
}

void printLLResult(ListNode *node)
{
    while (node)
    {
        cout << node->val << ",";
        node = node->next;
    }
    cout << endl;
}

class Solution
{
public:
    void reorderList(ListNode *head)
    {
        if (!head) return;
        //Goal is to reorder the given list as 1->n->2->(n-1)->3->(n-2).....(n/2)
        //Step1: Find the middle of the List
        //use two pointers (fast and slow) when fast reaches end, slow is the mid element.
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next;
        }
        //found mid ie. slow

        //Step2: Reverse the second half of the List
        //key is to know the prev, curr and next element and then manupulate the pointers along the way.
        ListNode* curr = slow->next;
        slow->next = nullptr; //Inorder to make 1st half
        ListNode* prev = nullptr;
        while(curr)
        {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        //prev is the starting point of 2nd half.


        //Step3: Merge the elements of First half and second half alternatively.
        ListNode* first = head;
        ListNode* second = prev;
        while(second)
        {
            ListNode* temp1 = first->next;
            ListNode* temp2 = second->next;
            first->next = second;
            second->next = temp1;
            first = temp1;
            second = temp2;
        }
    }
};

int main()
{
    vector<int> arr1 = {1,2,3,4,5,6,7,8,9,10};
    ListNode *list1 = arrayToLL(arr1);
    Solution solution;
    solution.reorderList(list1);
    printLLResult(list1);
    return 0;
}