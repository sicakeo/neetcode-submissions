class LRUCache {
private:
    int capacity = 0;
    std::unordered_map<int, std::list<std::pair<int, int>>::iterator> map;
    std::list<std::pair<int,int>> lruList;

public:
    LRUCache(int capacity) {
        this->capacity = capacity;
    }
    
    int get(int key) {
        auto mapIt = map.find(key);
        if (mapIt == map.end()) return -1;

        auto listIt = mapIt->second;
        lruList.splice(lruList.begin(), lruList, listIt);
        return listIt->second;
    }


    void put(int key, int value) {
        auto mapIt = map.find(key);
        if (mapIt != map.end()) {
            // 1. Key exists: update value in place and promote to MRU (front)
            auto listIt = mapIt->second;  // iterator to {key, value} in lruList
            listIt->second = value;       // update the cached value in place
            lruList.splice(lruList.begin(), lruList, mapIt->second);
            return;
        }

        // 2. New key & cache is full: evict LRU (back) before inserting
        if (lruList.size() == capacity) {
            int lruKey = lruList.back().first;
            map.erase(lruKey);
            lruList.pop_back();
        }

        // 3. Insert new {key, value} at MRU (front) and store its iterator
        lruList.emplace_front(key, value);
        map[key] = lruList.begin();
    }


};
