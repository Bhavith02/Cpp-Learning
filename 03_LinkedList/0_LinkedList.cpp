#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    public:
    Node(int data)
    {
        this->data = data;
        this->next = nullptr;
    }

    Node(int data, Node* next)
    {
        this->data = data;
        this->next = next;
    }
};

Node* convertArrToLL(vector<int>& arr)
{
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i=1; i<arr.size(); i++)
    {
        Node* temp = new Node(arr[i]);
        mover = mover->next = temp;
    }
    return head;
}

int main()
{
    vector<int> arr = {11,12,13,14,15};
    Node* node1 = new Node(arr[0]);
    cout << node1->data << endl;
    cout << node1->next << endl;
    node1->next = new Node(arr[3]);
    cout << node1->next << endl;
    cout << node1->next->data << endl;
    node1->next->next = new Node(arr[2]);
    cout<<node1->next->next->data<<endl;

    Node* node2 = new Node(arr[1],node1->next);
    cout << node2->data << endl;
    cout << node2->next << endl;
    cout << node2->next->data << endl;
    cout << node2->next->next->data <<endl;
    cout<<sizeof(node2)<<endl;

    Node* head = convertArrToLL(arr);
    cout<<head->data<<",";
    cout<<head->next->data<<endl;
    return 0;
}