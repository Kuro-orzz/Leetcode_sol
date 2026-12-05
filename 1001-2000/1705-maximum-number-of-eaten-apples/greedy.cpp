#define pii pair<int, int>
#define fi first
#define se second

class Solution {
public:
    int eatenApples(vector<int>& apples, vector<int>& days) {
        int n = apples.size();
        priority_queue<pii, vector<pii>, greater<pii>> pq;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (apples[i]) {
                pq.push({i+days[i], apples[i]});
            }
            while (!pq.empty() && pq.top().fi <= i) pq.pop();
            
            if (pq.empty()) continue;
            pii u = pq.top(); pq.pop();
            ans++; u.se--;
            if (u.se) pq.push(u);
        }

        int cur_day = n;
        while (!pq.empty()) {
            pii u = pq.top(); pq.pop();
            if (u.fi <= cur_day) continue;
            int canEat = min(u.se, u.fi - cur_day);
            ans += canEat;
            cur_day += canEat;
        }
        return ans;
    }
};