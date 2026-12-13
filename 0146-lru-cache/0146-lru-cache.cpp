class Dnode {
public:
    int key;
    int val;
    Dnode* next;
    Dnode* prev;

    Dnode() {
        key = -1;
        val = -1;
        next = nullptr;
        prev = nullptr;
    }

    Dnode(int key, int val) {
        this->key = key;
        this->val = val;
        next = nullptr;
        prev = nullptr;
    }
};

class LRUCache {
public:
    Dnode* dummyhead = new Dnode();
    Dnode* dummytail = new Dnode();
    map<int, Dnode*> mpp;
    int max;

    LRUCache(int capacity) {
        max = capacity;
        mpp.clear();
        dummyhead->next = dummytail;
        dummytail->prev = dummyhead;
    }

    void moveToFront(Dnode* node) {

        node->prev->next = node->next;
        node->next->prev = node->prev;

        node->prev = dummyhead;
        node->next = dummyhead->next;
        dummyhead->next->prev = node;
        dummyhead->next = node;
    }

    void Insert(int key, int value) {
        if (mpp.find(key) != mpp.end()) {

            Dnode* existingNode = mpp[key];
            existingNode->val = value;
            moveToFront(existingNode);
            return;
        }

        Dnode* ins = new Dnode(key, value);

        ins->prev = dummyhead;
        ins->next = dummyhead->next;
        dummyhead->next->prev = ins;
        dummyhead->next = ins;

        mpp[key] = ins;

        if (mpp.size() > max) {
            del();
        }
    }

    void del() {
        if (dummytail->prev == dummyhead) {
            return;
        }

        Dnode* lru = dummytail->prev;
        lru->prev->next = dummytail;
        dummytail->prev = lru->prev;

        mpp.erase(lru->key);
        delete lru;
    }

    int get(int key) {
        if (mpp.find(key) != mpp.end()) {
            Dnode* node = mpp[key];
            int val = node->val;

            moveToFront(node);
            return val;
        } else {
            return -1;
        }
    }

    void put(int key, int value) { Insert(key, value); }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
