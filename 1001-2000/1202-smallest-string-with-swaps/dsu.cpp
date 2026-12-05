#define ll long long
#define all(x) (x).begin(),(x).end()
#define unique(x) x.erase(unique(all(x)), x.end())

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
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        Dsu dsu(n);
        for (int i = 0; i < pairs.size(); i++) {
            dsu.merge(pairs[i][0], pairs[i][1]);
        }
        vector<int> vis(n, 0);
        vector<vector<int>> comp;
        for (int i = 0; i < n; i++) {
            int par = dsu.find(i);
            if (!vis[par]) {
                comp.push_back({par});
                vis[par] = comp.size();
            }
            if (!vis[i]) {
                comp[vis[par]-1].push_back(i);
                vis[i] = vis[par];
            }
        }
        auto cmp = [&](int a, int b) {
            return s[a] < s[b];
        };
        vector<vector<int>> sorted = comp;
        for (int i = 0; i < sorted.size(); i++) {
            sort(all(comp[i]));
            sort(all(sorted[i]), cmp);
        }
        string ans = s;
        for (int i = 0; i < sorted.size(); i++) {
            for (int j = 0; j < sorted[i].size(); j++) {
                ans[comp[i][j]] = s[sorted[i][j]];
            }
        }
        return ans;
    }
};