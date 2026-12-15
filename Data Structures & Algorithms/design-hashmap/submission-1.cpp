class MyHashMap {
    int numBucket;
    vector<vector<pair<int, int>>> bucket;
    int hash_function(int key) { return key % numBucket; }

   public:
    MyHashMap() {
        numBucket = 15000;
        bucket.resize(numBucket);
    }

    void put(int key, int value) {
        int i = hash_function(key);
        for (auto& p : bucket[i]) {
            if (p.first == key) {
                p.second = value;
                return;
            }
        }
        bucket[i].push_back({key, value});
    }

    int get(int key) {
        int i = hash_function(key);
        for (auto& p : bucket[i]) {
            if (p.first == key) {
                return p.second;
            }
        }
        return -1;
    }

    void remove(int key) {
        int i = hash_function(key);
        for (auto it = bucket[i].begin(); it != bucket[i].end(); ++it) {
            if (it->first == key) {
                bucket[i].erase(it);
                return;
            }
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */