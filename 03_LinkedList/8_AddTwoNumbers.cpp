#include<vector>
#include<iostream>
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

class Solution
{
public:
    ListNode* addTwoNumbers(ListNode* list1, ListNode* list2)
    {
        ListNode* dummy = new ListNode(-1);
        ListNode* result = dummy;
        int carry = 0;
        int sum = 0;
        while(list1 || list2 || carry)
        {
            sum = ((list1) ? list1->val : 0) + ((list2) ? list2->val : 0) + carry;
            carry = sum/10;
            result = result->next = new ListNode(sum%10);
            if(list1) list1 = list1->next;
            if (list2) list2 = list2->next;
        }
        return dummy->next;
    }
};

class Helper
{
public:
    ListNode *convertArrToLL(vector<int> arr)
    {
        if (arr.empty())
            return nullptr;
        ListNode *head = new ListNode(arr[0]);
        ListNode *mover = head;
        for (int i = 1; i < arr.size(); i++)
        {
            ListNode *newNode = new ListNode(arr[i]);
            mover = mover->next = newNode;
        }
        return head;
    }

    void printResList(ListNode *result)
    {
        while (result)
        {
            cout << result->val << ",";
            result = result->next;
        }
        cout << endl;
    }
};

int main()
{
    Solution solution;
    Helper helper;
    vector<int> num1 = {1, 2, 3, 4, 5};
    vector<int> num2 = {1, 2, 0, 6, 1};

    ListNode *list1 = helper.convertArrToLL(num1);
    ListNode *list2 = helper.convertArrToLL(num2);
    ListNode *result = solution.addTwoNumbers(list1, list2);

    helper.printResList(result);

    return 0;
}