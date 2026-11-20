#define pii pair<int, int>
#define fi first
#define se second

class Solution {
public:
    vector<int> busiestServers(int k, vector<int>& arrival, vector<int>& load) {
        int n = arrival.size();
        set<int> free;
        for (int i = 0; i < k; i++) {
            free.insert(i);
        }

        priority_queue<pii, vector<pii>, greater<pii>> pq;
        vector<int> end_time(n, 0), cnt(k, 0);
        for (int i = 0; i < n; i++) {
            while (!pq.empty() && pq.top().fi <= arrival[i]) {
                free.insert(pq.top().se);
                pq.pop();
            }

            auto it = free.lower_bound(i % k);
            if (free.size() && it == free.end()) it = free.begin();
            if (free.empty()) continue;
            int free_server = *it;
            cnt[free_server]++;

            free.erase(free_server);
            end_time[free_server] = arrival[i] + load[i];
            pq.push({end_time[free_server], free_server});
        }

        int mx_cnt = 0;
        for (int &x : cnt) mx_cnt = max(mx_cnt, x);
        vector<int> ans;
        for (int i = 0; i < k; i++) {
            if (cnt[i] == mx_cnt) ans.push_back(i);
        }

        return ans;
    }
};