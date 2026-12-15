
#include <bits/stdc++.h>
using namespace std;

class LRUCache {
private:
    int capacity;

    // Front = Most Recently Used
    // Back  = Least Recently Used
    list<pair<int, int>> dll;

    // key -> iterator in DLL
    unordered_map<int, list<pair<int, int>>::iterator> mp;

public:
    LRUCache(int cap) {
        capacity = cap;
    }

    int get(int key) {
        if (mp.find(key) == mp.end())
            return -1;

        // Move accessed node to front
        auto it = mp[key];
        int value = it->second;

        dll.erase(it);
        dll.push_front({key, value});

        mp[key] = dll.begin();

        return value;
    }

    void put(int key, int value) {
        if (capacity == 0) return;

        // Key already exists
        if (mp.find(key) != mp.end()) {
            dll.erase(mp[key]);
        }
        // Cache is full: remove LRU
        else if (dll.size() == capacity) {
            int lruKey = dll.back().first;

            dll.pop_back();
            mp.erase(lruKey);
        }

        // Insert as MRU
        dll.push_front({key, value});
        mp[key] = dll.begin();
    }
};
