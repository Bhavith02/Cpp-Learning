#include<iostream>
using namespace std;

class ListNode
{
    public:
    int val;
    ListNode* next;

    ListNode():val(0),next(nullptr){}
    ListNode(int x):val(x),next(nullptr){}
    ListNode(int x,ListNode* node):val(x),next(node){}
};

class MyList
{
    public:
    MyList(){}

    ListNode *head = new ListNode();
    ListNode *tail = new ListNode();
    int listSize = 0;

    int getValueAtIndex(int index)
    {
        if(index<0 || index>=listSize) 
            return -1;
        ListNode* temp = head;
        int idxCount = 0;
        while(temp)
        {
            if(idxCount == index)
            {
                return temp->val;
            }
            idxCount++;
            temp = temp->next;
        }
        return -1;
    }

    ListNode* getNodeAtIndex(int index)
    {
        if (index < 0 || index >= listSize)
            return nullptr;
        ListNode *temp = head;
        int idxCount = 0;
        while (temp)
        {
            if (idxCount == index)
            {
                return temp;
            }
            idxCount++;
            temp = temp->next;
        }
        return nullptr;
    }

    void addAtHead(int val)
    {
        ListNode* newNode = new ListNode(val);
        newNode->next = head;
        head = newNode;
        if(listSize == 0)
            tail = head;
        listSize++;
    }

    void addAtTail(int val)
    {
        if(listSize == 0)
            addAtHead(val);
        else
        {
            ListNode *newNode = new ListNode(val);
            tail->next = newNode;
            tail = newNode;
            listSize++;
        }
    }

    void addAtIndex(int index, int val)
    {
        if(index<0 || index>listSize)return;
        else if(index == 0)addAtHead(val);
        else if(index == listSize)addAtTail(val);
        else
        {
            ListNode* prevNode = getNodeAtIndex(index-1);
            ListNode* newNode = new ListNode(val);
            newNode->next = prevNode->next;
            prevNode->next = newNode;
            listSize++;
        }
    }

    void deleteAtIndex(int index)
    {
        if (index < 0 || index >= listSize)
            return;
        else if(listSize == 1) head = tail = nullptr;
        else if(index == 0) head = head->next;
        else if(index == listSize-1)
        {
            ListNode* prevNode = getNodeAtIndex(index-1);
            prevNode->next = nullptr;
            tail = prevNode;
        }
        else
        {
            ListNode *prevNode = getNodeAtIndex(index - 1);
            prevNode->next = prevNode->next->next;
        }
        listSize--;
    }

    void printAllValuesAtNodes()
    {
        ListNode* temp = head;
        while(temp)
        {
            cout<<temp->val<<",";
            temp = temp->next;
        }
        cout<<endl;
    }
};

int main()
{
    MyList* obj = new MyList();
    obj->addAtHead(1);
    int val_1 = obj->getValueAtIndex(0);
    cout<<"val_1: "<<val_1<<endl;
    obj->addAtTail(5);
    obj->addAtIndex(1, 2);
    obj->addAtIndex(2, 3);
    obj->addAtIndex(3, 4);
    obj->printAllValuesAtNodes();
    obj->deleteAtIndex(4);
    obj->printAllValuesAtNodes();
    return 0;
}