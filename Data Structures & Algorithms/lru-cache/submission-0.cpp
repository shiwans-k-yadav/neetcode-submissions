class LRUCache {
public:
    class Node{
        public:
        int key,val;
        Node* prev;
        Node* next;
        Node(int k,int v){
            key=k;
            val=v;
            prev=next=NULL;
        }
    };
    Node* head = new Node(-1,-1);
    Node* tail = new Node(-1,-1);
    unordered_map<int,Node*> mp;
    int limit=0;


    void addNode(Node* newNode){
        Node* oldNext = head->next;
        newNode->next = oldNext;
        newNode->prev = head;
        head->next=newNode;
        oldNext->prev=newNode;
    }
    void delNode(Node* oldNode){
        Node* oldPrev = oldNode->prev;
        Node* oldNext = oldNode->next;
        oldPrev->next = oldNext;
        oldNext->prev = oldPrev;
    }
    LRUCache(int capacity) {
        limit = capacity;
        head->next = tail;
        tail->prev = head;
    }
    
    int get(int key) {
        if(mp.find(key)==mp.end()){
            return -1;
        }    
        Node* ansNode = mp[key];
        mp.erase(key);
        delNode(ansNode);
        addNode(ansNode);
        mp[key]=ansNode;

        return mp[key]->val;
    }
    
    void put(int key, int value) {
        //first case handling : if key already exists in map
        if(mp.find(key)!=mp.end()){
            Node* oldNode = mp[key];
            mp.erase(key);
            delNode(oldNode);
        }

        //second case handling : if size full but add new key then delete the last key and add new key
        if(mp.size()==limit){
            mp.erase(tail->prev->key);
            delNode(tail->prev);
        }

        Node* newNode = new Node(key,value);
        addNode(newNode);
        mp[key]=newNode;

    }
};
