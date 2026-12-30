#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

class ListNode
{
public:
    int val;
    int key;
    ListNode *next;
    ListNode *prev;

    ListNode() : val(-1), key(-1), next(nullptr), prev(nullptr) {};
    ListNode(int key_, int val_) : key(key_), val(val_), next(nullptr), prev(nullptr) {};
};

class LRUCache
{
public:
    ListNode *head = new ListNode();
    ListNode *tail = new ListNode();
    unordered_map<int, ListNode*> Hmap;
    int cap = 0;

    LRUCache(int capacity)
    {
        cap = capacity;
        head->next = tail;
        tail->prev = head;
    }

    void deleteNode(ListNode* node)
    {
        ListNode* prevNode = node->prev;
        ListNode* nextNode = node->next;
        prevNode->next = nextNode;
        nextNode->prev = prevNode;
    }

    void addNodeAtHead(ListNode* newNode)
    {
        ListNode *nextNode = head->next;
        head->next = newNode;
        newNode->prev = head;
        newNode->next = nextNode;
        nextNode->prev = newNode;
    }

    int get(int key)
    {
        auto it = Hmap.find(key);
        if(it != Hmap.end())
        {
            ListNode* node = it->second;
            deleteNode(node);
            addNodeAtHead(node);
            return node->val;
        }
        return -1;
    }

    void put(int key, int val)
    {
        auto it = Hmap.find(key);
        if (it != Hmap.end())
        {
            ListNode *node = it->second;
            deleteNode(node);
            node->val = val;
            addNodeAtHead(node);
        }
        else
        {
            if(cap == Hmap.size())
            {
                ListNode *lastNode = tail->prev;
                deleteNode(lastNode);
                Hmap.erase(lastNode->key);
            }
            ListNode *newNode = new ListNode(key,val);
            addNodeAtHead(newNode);
            Hmap[key] = newNode;
        }
    }
};

class Helper
{
public:
    void printResList(ListNode *head, ListNode *tail)
    {
        ListNode *curr = head->next;
        while (curr != tail)
        {
            cout << "(" << curr->key << "," << curr->val << ") ,";
            curr = curr->next;
        }
        cout << endl;
    }
};

int main()
{
    int cap = 4;
    LRUCache *obj = new LRUCache(cap);
    Helper helper;
    ListNode *head = obj->head;
    ListNode *tail = obj->tail;

    obj->put(2,3);
    obj->put(1,4);
    obj->put(3,7);
    helper.printResList(head,tail);
    cout << "get of key(2) : "<< obj->get(2) << endl;
    cout << "get of key(4) : " << obj->get(4) << endl;
    helper.printResList(head,tail);
    obj->put(4,0);
    obj->put(1,5);
    helper.printResList(head,tail);
    cout << "get of key(3) : " << obj->get(3) << endl;
    helper.printResList(head,tail);
    obj->put(5,2);
    helper.printResList(head,tail);

    return 0;
}