class RecentCounter {
public:
    map<int, int> mp;

    RecentCounter() {
        
    }
    
    int ping(int t) {
        mp[t]++;
        int res = 0;
        for (auto &it : mp) {
            if (it.first >= t - 3000 && it.first <= t) res += it.second;
        }
        return res;
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */