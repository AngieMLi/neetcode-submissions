class LinkedList {
private:
    struct Node {
        int val;
        Node* next;
        Node(int val) : val(val), next(nullptr) {} 
    };
    Node* head;
    Node* tail;
public:
    LinkedList() {
        head = nullptr;
        tail = nullptr;
    }

    int get(int index) {
        Node* curr = head;
        // loop until we get to the given index
        for (int i = 0; i < index; i++) {
            // check null
            if (curr == nullptr) return -1;
            curr = curr->next;
        }
        // now we are at that index. check if that index is null
        if (curr == nullptr) return -1;
        return curr->val;
    }

    void insertHead(int val) {
        Node* newHead = new Node(val);
        newHead->next = head;
        head = newHead;
        if (head->next == nullptr) {
            tail = head;
        }
    }
    
    void insertTail(int val) {
        Node* newTail = new Node(val);
        if (head == nullptr) {
            head = newTail;
            tail = newTail;
        } else {
            tail->next = newTail;
            tail = newTail;
        }
    }

    bool remove(int index) {
        Node* curr = head;
        // empty
        if (curr == nullptr) return false;
        // remove head
        if (index == 0) {
            Node* tempHead = head;
            head = head->next;
            delete tempHead;
            if (head == nullptr) tail = nullptr;
            return true;
        }
        for (int i = 0; i < index - 1; i++) {
            if (curr == nullptr) return false;
            curr = curr->next;
        }
        if (curr == nullptr || curr->next == nullptr) return false;
        Node* prevNode = curr;
        if (curr->next == tail) {
            delete tail;
            prevNode->next = nullptr;
            tail = prevNode;
            return true;
        } else {
            Node* toDelete = prevNode->next;
            prevNode->next = prevNode->next->next;
            delete toDelete;
            return true;
        }
    }

    vector<int> getValues() {
        vector<int> vals;
        Node* curr = head;
        while (curr != nullptr) {
            vals.push_back(curr->val);
            curr = curr->next;
        }
        return vals;
    }
};
