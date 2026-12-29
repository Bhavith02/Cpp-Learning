#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

class Node{
public:
    int val;
    Node* next;
    Node* random;
    Node(int x):val(x),next(nullptr),random(nullptr){};
};

class Solution{
public:
    Node *copyListWithRandomPointer(Node *head)
    {
        unordered_map<Node*,Node*>Hmap;
        Node* dummy = new Node(-1);
        Node* copy = dummy;
        Node* curr = head;
        while(curr)
        {
            Hmap[curr] = copy->next = new Node(curr->val);
            copy = copy->next;
            curr = curr->next;
        }
        curr = head;
        copy = dummy->next;
        while(curr)
        {
            copy->random = Hmap[curr->random];
            copy = copy->next;
            curr = curr->next;
        }
        return dummy->next;
    }
};

class Helper{
public:
    Node *convertArrToLL(vector<int> arr)
    {
        if (arr.empty())
            return nullptr;
        Node *head = new Node(arr[0]);
        Node *mover = head;
        Node *randomNode = new Node(-1);
        for (int i = 1; i < arr.size(); i++)
        {
            Node *newNode = new Node(arr[i]);
            mover = mover->next = newNode;
            if(i==arr.size()-1)
            {
                randomNode = mover;
            }
        }
        head->next->random = randomNode;
        return head;
    }

    void printResList(Node *result)
    {
        while (result)
        {
            cout << result->val << ","
                 << "(random val : "
                 << (result->random ? result->random->val : -1)
                 << ") ,";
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

    Node *list1 = helper.convertArrToLL(num1);
    Node *result = solution.copyListWithRandomPointer(list1);

    helper.printResList(list1);
    helper.printResList(result);

    return 0;
}