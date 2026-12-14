class MyHashMap {
   public:
    vector<pair<int, int>> arr;
    MyHashMap() {}

    void put(int key, int value) {
        bool flag = false;
       for(auto &it:arr){
            if (it.first == key) {
                it.second = value;
                flag = true;
                break ;
            }
        }
        if (!flag) arr.push_back({key, value});
    }

    int get(int key) {
        for (auto it : arr) {
            if (it.first == key) {
                return it.second;
            }
        }
        return -1;
    }

    void remove(int key) {
        for (int i = 0; i < arr.size(); i++) {
            if (arr[i].first == key) {
                arr.erase(arr.begin() + i);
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