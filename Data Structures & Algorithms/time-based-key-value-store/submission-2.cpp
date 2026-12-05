class TimeMap {
    private:
    unordered_map<string,vector<pair<string,int>>> store;
public:
    TimeMap() {}
    
    void set(string key, string value, int timestamp) {
        store[key].push_back({value,timestamp});
    }
    
    string get(string key, int timestamp) {
        if (store.find(key)==store.end()) return "";

        const auto& entries = store[key];
        int left = 0;
        int right = entries.size() -1;
        string result ="";

        while (left<=right){
            int mid = left + (right - left)/2;
            

            if (entries[mid].second<=timestamp){
                result = entries[mid].first;
                left = mid+1;
            }
            else{
                right = mid-1;
            }
        }
        return result;
    }
};
