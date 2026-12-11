class RandomizedSet {
public:
    unordered_set<int> set;
    RandomizedSet() {

    };
    
    bool insert(int val) {
        if(set.find(val) != set.end()) return false;

        set.insert(val);
        return true;
    }
    
    bool remove(int val) {
        return set.erase(val);
    }
    
    int getRandom() {
        int random = rand() % set.size();
        int num = *next(set.begin(), random);
        
        return num;
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */