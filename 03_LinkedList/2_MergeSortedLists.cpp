#include <iostream>
#include <vector>
using namespace std;

class ListNode{
    public:
    int val;
    ListNode* next;
    ListNode():val(0),next(nullptr){};
    ListNode(int x):val(x), next(nullptr){};
    ListNode(int x, ListNode* node):val(x), next(node){};
};

ListNode* arrayToLL(vector<int> &arr)
{
    ListNode *head = new ListNode(arr[0]);
    ListNode *mover = head;
    for (int i = 1; i < arr.size(); i++)
    {
        ListNode *temp = new ListNode(arr[i]);
        mover = mover->next = temp;
    }
    return head;
}

void printLLResult(ListNode* node)
{
    while (node)
    {
        cout << node->val << ",";
        node = node->next;
    }
    cout<<endl;
}

class Solution
{
    public:
        ListNode *mergeTwoLists(ListNode *list1, ListNode *list2)
        {
            ListNode* dummy  = new ListNode();
            ListNode* result = dummy;
            while (list1 && list2)
            {
                if (list1->val <= list2->val)
                {
                    result->next = list1;
                    list1 = list1->next;
                }
                else
                {
                    result->next = list2;
                    list2 = list2->next;
                }
                result = result->next;
            }
            if (list1)
                result->next = list1;
            if (list2)
                result->next = list2;
            return dummy->next;
        }
};

int main()
{
    vector<int> arr1 = {1, 3, 4};
    vector<int> arr2 = {1, 2, 4};
    ListNode *list1 = arrayToLL(arr1);
    ListNode *list2 = arrayToLL(arr2);
    Solution solution;
    ListNode *mergedList = solution.mergeTwoLists(list1,list2);
    printLLResult(mergedList);
    return 0;
}