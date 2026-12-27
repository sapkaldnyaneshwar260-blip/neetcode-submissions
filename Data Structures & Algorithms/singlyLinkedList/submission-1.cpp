struct node {
    int val;
    node* next;
    node(int v) : val(v), next(nullptr) {}
};

class LinkedList {
public:
node *start;
    LinkedList() {
        start = NULL;

    }

    int get(int index)
    {
        node* curr = start;
        int currIndex = 0;
        while (curr != NULL && currIndex < index) {
            curr = curr->next;
            currIndex++;
        }
        if (curr == NULL) {
            return -1;
        }
        return curr->val;
    }

    void insertHead(int val) {
        node *p = new node(val);
        p->next = start;
        start = p;
    }
    
    void insertTail(int val) {
        node *p = new node(val);
        node *q = start;
        p->next = NULL;
        if(q == NULL)
        {
            p->next = start;
            start = p;
        }
        else
        {
            while(q->next != NULL)
                q = q->next;
            q->next = p;
        }
    }

    bool remove(int index) {
        if (start == NULL) return false;
        if (index == 0) {
            node* toDelete = start;
            start = start->next;
            delete toDelete;
            return true;
        }
        node* curr = start;
        int currIndex = 0;
        while (curr != NULL && currIndex < index - 1) {
            curr = curr->next;
            currIndex++;
        }
        if (curr == NULL || curr->next == NULL) {
            return false;
        }
        node* toDelete = curr->next;
        curr->next = curr->next->next;
        delete toDelete;
        return true;
    }

    vector<int> getValues() {
        vector<int> res;
        node* curr = start;
        while (curr != NULL) {
            res.push_back(curr->val);
            curr = curr->next;
        }
        return res;
    }
};