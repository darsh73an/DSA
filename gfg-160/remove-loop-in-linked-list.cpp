/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};
*/
class Solution {
  public:
    void removeLoop(Node* head) {
        // code here
        Node* slow = head;
        Node* fast = head;
        
        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
        
            if(slow == fast){
                slow = head;
                
                // Loop 2: Find start of the cycle
                while(slow != fast){
                    slow = slow->next;
                    fast = fast->next;
                }
                
                // Loop 3: Find the last node of the cycle
                while(fast->next != slow){
                    fast = fast->next;
                }
                
                fast->next = nullptr;
                return;
            }
        }
    }
};