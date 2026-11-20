#define pii pair<int, int>
#define fi first
#define se second

class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
        int n = servers.size();
        int m = tasks.size();
        priority_queue<pii, vector<pii>, greater<pii>> busy_servers, free_servers;
        for (int i = 0; i < n; i++) {
            free_servers.push({servers[i], i});
        }
        vector<long long> free_time(n, 0);
        vector<int> ans(m);
        long long cur_time = 0;
        for (int i = 0; i < m; i++) {
            // cout << "[*] Task " << i << '\n';
            while (!busy_servers.empty() && busy_servers.top().fi <= i) {
                pii u = busy_servers.top(); busy_servers.pop();
                free_servers.push({servers[u.se], u.se});
                // cout << "free " << u.se << '\n';
            }
            if (free_servers.empty()) {
                cur_time = busy_servers.top().fi;
                while (!busy_servers.empty() && busy_servers.top().fi == cur_time) {
                    pii u = busy_servers.top(); busy_servers.pop();
                    free_servers.push({servers[u.se], u.se});
                    // cout << "free " << u.se << '\n';
                }
            }
            pii u = free_servers.top(); free_servers.pop();
            ans[i] = u.se;
            free_time[u.se] = cur_time + tasks[i];
            busy_servers.push({free_time[u.se], u.se});
            // cout << "busy " << u.se << " until " << free_time[u.se] << '\n';

            if (cur_time == i) cur_time++;
        }
        return ans;
    }
};