class MyHashSet {
private:
    vector<bool> presence;
public:
    MyHashSet() : presence(1000001, false) {
    }
    
    void add(int key) {
        presence[key]=true;
    }
    
    void remove(int key) {
        presence[key]=false;
    }
    
    bool contains(int key) {
        return presence[key];
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */