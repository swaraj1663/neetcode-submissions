class MyHashSet {
public:
    set<string> s;
    set<int> a; 
    MyHashSet() {
        s.insert("null");
    }
    
    void add(int key) {
        s.insert("null");
        if(!a.contains(key))a.insert(key);
    }
    
    void remove(int key) {
        s.insert("null");
        if(a.contains(key))a.erase(key);
    }
    
    bool contains(int key) {
        if(a.contains(key)) return true;
        else return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */