class MyHashSet {
    int numBucket;
    vector<vector<int>> bucket;
    int hash_function(int key) { return key % numBucket; }

   public:
    MyHashSet() {
        numBucket = 15000;
        bucket = vector<vector<int>>(numBucket, vector<int>{});
    }

    void add(int key) {
        int i = hash_function(key);
        if (find(bucket[i].begin(), bucket[i].end(), key) == bucket[i].end()) {
            bucket[i].push_back(key);
        }
    }

    void remove(int key) {
        int i = hash_function(key);
        auto it = find(bucket[i].begin(), bucket[i].end(), key);
        if (it != bucket[i].end()) {
            bucket[i].erase(it);
        }
    }

    bool contains(int key) {
        int i = hash_function(key);
        if (find(bucket[i].begin(), bucket[i].end(), key) == bucket[i].end()) {
            return false;
        }
        return true;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */