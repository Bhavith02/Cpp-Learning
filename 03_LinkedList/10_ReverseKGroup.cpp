#include <vector>
#include <iostream>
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
    ListNode *reverseKGroup(ListNode *head, int k)
    {
        ListNode* curr = head;
        ListNode* prev = nullptr;
        while(curr)
        {
            ListNode* KthNode = findKthNode(curr,k);
            if(KthNode)
            {
                ListNode* next = KthNode->next;
                KthNode->next = nullptr;
                ListNode* NODE = reverseList(curr);
                if(curr == head) head = NODE;
                else prev->next = NODE;
                prev = curr;
                curr = next;
            }
            else
            {
                if(prev)
                    prev->next = curr;
                break;
            }
        }
        return head;
    }

    ListNode* findKthNode(ListNode* node, int k)
    {
        ListNode* curr = node;
        k -= 1;
        while(curr && k>0)
        {
            curr = curr->next;
            k--;
        }
        return curr;
    }

    ListNode* reverseList(ListNode* head)
    {
        ListNode* curr = head;
        ListNode* prev = nullptr;
        while(curr)
        {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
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
    vector<int> num1 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    ListNode *list1 = helper.convertArrToLL(num1);
    ListNode *result = solution.reverseKGroup(list1, 3);

    helper.printResList(result);

    return 0;
}