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

class Solution
{
public:
    ListNode *removeNthFromEnd(ListNode *head, int n)
    {
        if(n<=0)return head;
        ListNode* curr = head;
        int listSize = 0;
        while(curr)
        {
            curr = curr->next;
            listSize++;
        }
        if(n == listSize) return head->next;
        if(n > listSize) return head;
        curr = head;
        for(int i=1; i<listSize-n; i++)
            curr = curr->next;
        curr->next = curr->next->next;
        return head;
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
    vector<int> num1 = {1,2,3,4,5};

    ListNode *list1 = helper.convertArrToLL(num1);
    ListNode *result = solution.removeNthFromEnd(list1,3);

    helper.printResList(result);

    return 0;
}