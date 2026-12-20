class LRUCache {
    // c keys at max
    // key -> value
    // udpate key 
    // might need to remove oldest key if capacity reached
    // size = 3

    // (1,100,t=2)
    // (3,10,t=3)
    // (4,1000,t=4) 
    // (5,100,t=5) remove oldest entry. add to queue. remove oldest from queue
    // if key = 1 was updated before adding 5, 3 would take a hit

    // 1 -> 100
    // 3 -> 10
    // 4 -> 1000

public:
    unordered_map<int, pair<int,list<int>::iterator>> cache;
    list<int> keyorder;
    int capacity;

    LRUCache(int capacity) {
        this->capacity=capacity;
    }
    
    int get(int key) {
        if(cache.find(key)==cache.end())
            return -1;

        // remove key from order
        auto it = cache[key].second;
        keyorder.erase(it);

        // add key to most recent used & upate in key list
        keyorder.push_back(key);
        cache[key].second = --keyorder.end();

        // return key value
        return cache[key].first;
    }
    
    void put(int key, int value) {
        // key exists
        if(cache.find(key)!=cache.end())
        {
            // replace key value
            cache[key].first = value;

            // remove key from order
            auto it = cache[key].second;
            keyorder.erase(it);

            // add key to most recent used & update in key list
            keyorder.push_back(key);
            cache[key].second = --keyorder.end();
        }
        else
        {
            if(cache.size()<capacity)
            {
                // add key to most recent used & add in key list
                keyorder.push_back(key);
                cache[key] = {value, --keyorder.end()};
            }
            else
            {
                //remove oldest key from order and cache
                int oldestkey = keyorder.front();
                keyorder.pop_front();
                cache.erase(oldestkey);

                // add key to most recent used & add in key list
                keyorder.push_back(key);
                cache[key] = {value, --keyorder.end()};
            }
        }
    }
};
