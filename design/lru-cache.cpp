class dll {
public:
    int key, val;
    dll* prev;
    dll* next;

    dll(int k, int v) {
        key = k;
        val = v;
        prev = next = NULL;
    }
};

class LRUCache {
public:
    int capacity;
    unordered_map<int, dll*> m;
    dll* dummyHead;
    dll* dummyTail;

    LRUCache(int cap) {
        capacity = cap;
        dummyHead = new dll(-1, -1);
        dummyTail = new dll(-1, -1);
        dummyHead->next = dummyTail;
        dummyTail->prev = dummyHead;
    }

    void removeNode(dll* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

    void addToFront(dll* node) {
        node->next = dummyHead->next;
        node->prev = dummyHead;
        dummyHead->next->prev = node;
        dummyHead->next = node;
    }

    int get(int key) {
        if (m.find(key) == m.end()) return -1;

        dll* node = m[key];
        removeNode(node);
        addToFront(node);
        return node->val;
    }

    void put(int key, int value) {
        if (m.find(key) != m.end()) {
            dll* node = m[key];
            node->val = value;
            removeNode(node);
            addToFront(node);
        } else {
            if (m.size() == capacity) {
                dll* lru = dummyTail->prev;
                m.erase(lru->key);
                removeNode(lru);
                delete lru;
            }
            dll* node = new dll(key, value);
            addToFront(node);
            m[key] = node;
        }
    }
};
