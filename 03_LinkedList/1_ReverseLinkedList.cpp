#include<iostream>
using namespace std;

class ListNode{
    public:
    int val;
    ListNode* next;
    ListNode():val(0),next(nullptr){};
    ListNode(int x):val(x), next(nullptr){};
    ListNode(int x, ListNode* node):val(x), next(node){};
};

class Solution{
    public:
    ListNode* reverseNode(ListNode* head){
        ListNode* curr = head;
        ListNode* prev = nullptr;
        while(curr){
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }
};

int main(){
    Solution solution;
    ListNode* node4 = new ListNode(5);
    ListNode* node3 = new ListNode(4, node4);
    ListNode* node2 = new ListNode(3,node3);
    ListNode* node1 = new ListNode(2, node2);
    ListNode* head = new ListNode(1,node1);
    ListNode* res = solution.reverseNode(head);
    while(res){
        cout<<res->val<<",";
        res = res->next;
    }
    cout<<endl;
    while (head)
    {
        ListNode *tmp = head;
        head = head->next; // save next BEFORE delete
        delete tmp;
    }
    return 0;
}