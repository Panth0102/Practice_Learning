#include<iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
    public:
        ListNode* rotateRight(ListNode* head, int k) {
            if(!head || !head->next || k==0)    return head;
            int n = 1;
            ListNode* temp = head;
            while(temp->next){
                temp = temp->next;
                n++;
            }
            k = k % n;
    
            if(k==0)    return head;
            temp->next=head;
    
            int s = n - k - 1;
            ListNode* temp2 = head;
            while(s){
                temp2 = temp2->next;
                s--;
            }
            ListNode* head2 = temp2->next;
            temp2->next = nullptr;
            return head2;
        }
    };