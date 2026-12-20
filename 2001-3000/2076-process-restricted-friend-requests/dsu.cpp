#define all(x) (x).begin(),(x).end()

struct Dsu {
    vector<int> par, sz;

    Dsu() {}
    Dsu(int n): par(n+1), sz(n+1, 1) {
        iota(all(par), 0);
    }

    int find(int v) {
        if (v == par[v]) return v;
        return par[v] = find(par[v]);
    }
    
    void merge(int a, int b) {
        a = find(a);
        b = find(b);
        if (a == b) return;
        if (sz[a] < sz[b]) swap(a, b);
        par[b] = a;
        sz[a] += sz[b];
    }

    bool same_component(int u, int v) {
        return find(u) == find(v);
    }

    int component_size(int u) {
        u = find(u);
        return sz[u];
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<bool> ans(requests.size(), true);
        Dsu dsu(n);
        for (int i = 0; i < requests.size(); i++) {
            int par1 = dsu.find(requests[i][0]);
            int par2 = dsu.find(requests[i][1]);
            if (par1 == par2) continue;
            for (int j = 0; j < restrictions.size(); j++) {
                int p1 = dsu.find(restrictions[j][0]);
                int p2 = dsu.find(restrictions[j][1]);
                if ((p1 == par1 && p2 == par2) || (p1 == par2 && p2 == par1)) {
                    ans[i] = false;
                    break;
                }
            }
            if (ans[i]) dsu.merge(requests[i][0], requests[i][1]);
        }
        return ans;
    }
};