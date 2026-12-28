#include<iostream>
#include<vector>
using namespace std;

class ListNode{
    public:
    int val;
    ListNode* next;

    ListNode():val(0),next(nullptr){};
    ListNode(int x):val(x),next(nullptr){};
    ListNode(int x, ListNode* node):val(x),next(node){};
};

class Solution{
    public:
    ListNode* mergeKLists(vector<ListNode*> lists){
        vector<ListNode*> result;
        while(lists.size()>1)
        {
            for(int i=0; i<lists.size(); i+=2)
            {
                result.push_back(mergeLists(lists[i],
                i+1<lists.size()?lists[i+1]:nullptr));
            }
            lists = move(result);
        }
        return lists[0];
    }

    ListNode *mergeLists(ListNode *list1, ListNode *list2)
    {
        ListNode *dummy = new ListNode();
        ListNode *result = dummy;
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
        else
            result->next = list2;
        return dummy->next;
    }
};


class Helper{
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
    vector<int> num1 = {1,2,5};
    vector<int> num2 = {1,3,5,8};
    vector<int> num3 = {2,5,8,9};
    vector<int> num4 = {3,4,6};
    vector<int> num5 = {4,7,9};
    vector<int> num6 = {0,6,7};

    ListNode* list1 = helper.convertArrToLL(num1);
    ListNode *list2 = helper.convertArrToLL(num2);
    ListNode *list3 = helper.convertArrToLL(num3);
    ListNode *list4 = helper.convertArrToLL(num4);
    ListNode *list5 = helper.convertArrToLL(num5);
    ListNode *list6 = helper.convertArrToLL(num6);

    vector<ListNode*> lists = {list1,list2,list3,list4,list5,list6};
    ListNode* result = solution.mergeKLists(lists);

    helper.printResList(result);

    return 0;
}