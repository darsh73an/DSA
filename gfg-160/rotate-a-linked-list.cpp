/* Linked List Node Structure
class Node {
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {
  public:
    Node* rotate(Node* head, int k) {
        if(!head || !head->next || k == 0) return head;
        
        // find lenght and last node
        Node* tail = head;
        int n = 1;
        
        while(tail->next){
            tail = tail->next;
            n++;
        }
        
        k = k % n;
        if(k == 0) return head;
        
        // make ll circular
        tail->next = head;
        
        // find kth node
        Node* curr = head;
        for(int i=1; i<k; i++){
            curr = curr->next;
        }
        
        // set new head
        head = curr->next;
        curr->next = nullptr;
        
        return head;
    }
};


O(n)
O(1)