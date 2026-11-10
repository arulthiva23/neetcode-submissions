class LRUCache {
    private:
    struct Node{
            int key;
            int val;
            Node* prev;
            Node* next;
            Node(int k, int v): key(k), val(v), prev(nullptr), next(nullptr){};
        };

        int capacity;

        std:: unordered_map<int,Node*> cache;
        Node* head;
        Node* tail;

        void remove(Node* node){
            Node* prevNode = node->prev;
            Node* nextNode = node->next;
            prevNode->next = nextNode;
            nextNode->prev = prevNode;
        }

        void insert(Node* node){
            Node* nextNode = head->next;
            head->next = node;
            node->prev = head;
            node->next = nextNode;
            nextNode->prev = node;

        }
public:
    LRUCache(int capacity) {
        this->capacity = capacity;
        head = new Node(0,0);
        tail = new Node(0,0);
        head->next = tail;
        tail->prev = head;

    }

    ~LRUCache(){
        Node* curr = head;
        while(curr!=nullptr){
            Node* nextNode = curr->next;
            delete curr;
            curr = nextNode;
        }
    }
    
    int get(int key) {
        if (cache.find(key)==cache.end()){
            return -1;
        }
        Node* node = cache[key];
        remove(node);
        insert(node);
        return node->val;
    }
    
    void put(int key, int value) {
        if (cache.find(key) != cache.end()){
            Node* existingNode = cache[key];
            remove(existingNode);
            delete existingNode;
        }

        Node* newNode = new Node(key, value);
        cache[key] = newNode;
        insert(newNode);

        if(cache.size()>capacity){
            Node* lruNode = tail->prev;
            remove(lruNode);
            cache.erase(lruNode->key);
            delete lruNode;
        }
    }
};
