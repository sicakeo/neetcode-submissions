/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(!head) return nullptr;

        Node* curr = head;
        Node dummy(0);
        Node* tail = &dummy;
        std::unordered_map<Node*, Node*> map;
        // prebuild the list and the map
        while(curr) {
            Node* newNode = new Node(curr->val ? curr->val : 0);
            tail->next = newNode;
            map[curr] = newNode;
            curr = curr->next;
            tail = tail->next;
        }

        //Fill in the random pointers
        curr = head;
        while(curr) {
            Node* copy_node = map[curr];
            Node* copy_random = map[curr->random];
            copy_node->random = copy_random;
            curr = curr->next;
        }

        return dummy.next;
    }
};
