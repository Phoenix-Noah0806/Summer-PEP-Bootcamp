#include <iostream>
#include <vector>
using namespace std;
class ListNode
{
public:
    int val;
    ListNode *next;

    ListNode(int x)
    {
        val = x;
        next = NULL;
    }
};

ListNode *detectCycle(ListNode *head)
{
    ListNode * slow=head;
    ListNode * fast=head;
    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
            slow=head;
            while(slow!=fast){
                slow=slow->next;
                fast=fast->next;
            }
            return slow;
        }
    }
    return NULL;

}

int main()
{
    int n;
    cin >> n;

    vector<ListNode *> nodes;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        nodes.push_back(new ListNode(x));
    }


    for (int i = 0; i < n - 1; i++)
    {
        nodes[i]->next = nodes[i + 1];
    }

    
    int pos;
    cin >> pos;

    if (pos != -1)
    {
        nodes[n - 1]->next = nodes[pos];
    }

    ListNode *head = nodes[0];

    ListNode *ans = detectCycle(head);

    if (ans == NULL)
    {
        cout << "No Cycle";
    }
    else
    {
        cout << "Cycle starts at node with value: " << ans->val;
    }

    return 0;
}