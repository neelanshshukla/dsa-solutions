class MyHashSet {
private:
    // We'll use a vector of lists to handle collisions (chaining).
    // The size of the vector determines the number of buckets.
    // A prime number is often a good choice for the size to help
    // distribute keys more evenly.
    static const int BUCKET_SIZE = 1009; 
    vector<list<int>> buckets;

    // A simple hash function for integers.
    int hash(int key) {
        return key % BUCKET_SIZE;
    }

public:
    /** Initialize your data structure here. */
    MyHashSet() {
        // Initialize the vector with BUCKET_SIZE empty lists.
        buckets.resize(BUCKET_SIZE);
    }
    
    void add(int key) {
        int index = hash(key);
        
        // Check if the key already exists in the corresponding bucket.
        // If it does, we don't need to add it again.
        for (int k : buckets[index]) {
            if (k == key) {
                return;
            }
        }
        
        // If the key doesn't exist, add it to the bucket.
        buckets[index].push_back(key);
    }
    
    void remove(int key) {
        int index = hash(key);
        
        // We need to find the key in the list and remove it.
        // Using a reference (&k) allows us to modify the list directly.
        for (auto it = buckets[index].begin(); it != buckets[index].end(); ++it) {
            if (*it == key) {
                buckets[index].erase(it);
                return;
            }
        }
    }
    
    /** Returns true if this set contains the specified element */
    bool contains(int key) {
        int index = hash(key);
        
        // Iterate through the list in the corresponding bucket.
        for (int k : buckets[index]) {
            if (k == key) {
                return true;
            }
        }
        
        // If we've checked the whole list and didn't find the key, it's not present.
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */