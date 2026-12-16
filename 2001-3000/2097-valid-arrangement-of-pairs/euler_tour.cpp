#define all(x) (x).begin(),(x).end()
#define unique(x) x.erase(unique(all(x)), x.end())
#define fi first
#define se second

template <typename T>
struct Compress {
    int cnt = 1;
    map<T, int> compressed;
    vector<T> decompress;

    Compress(const vector<T> &a) {
        decompress.push_back(T(0));
        vector<T> b = a;
        sort(all(b));
        unique(b);
        for (T x : b) {
            compressed[x] = cnt++;
            decompress.push_back(x);
        }
    }

    int operator[] (const T &x) const { assert(compressed.count(x)); return compressed.at(x); }

    T getDecomp(int i) const { return decompress[i]; }
};

class Solution {
public:
    vector<int> Hierholzer(int s, vector<vector<int>> &adj) {
        int n = adj.size();
        if (n == 0) return {};

        vector<int> curPath, circuit;
        curPath.push_back(s);
        while (curPath.size() > 0) {
            int currNode = curPath[curPath.size() - 1];
            if (adj[currNode].size() > 0) {
                int nextNode = adj[currNode].back();
                adj[currNode].pop_back();
                curPath.push_back(nextNode);
            } else {
                circuit.push_back(curPath.back());
                curPath.pop_back();
            }
        }
        reverse(circuit.begin(), circuit.end());
        return circuit;
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();

        // Compress
        vector<int> a;
        for (auto &it : pairs) {
            a.push_back(it[0]);
            a.push_back(it[1]);
        }
        Compress<int> comp(a);

        // adjacent list
        vector<vector<int>> adj(comp.cnt);
        vector<int> deg(comp.cnt, 0);
        for (auto &it : pairs) {
            int x = comp[it[0]], y = comp[it[1]];
            adj[x].push_back(y);
            deg[x]++, deg[y]--;
        }

        // Euler tour
        int s = comp[pairs[0][0]];
        for (int i = 1; i < comp.cnt; i++) {
            if (deg[i] == 1) s = i;
        }
        vector<int> v = Hierholzer(s, adj);

        vector<vector<int>> ans;
        for (int i = 0; i < n; i++) {
            ans.push_back({comp.getDecomp(v[i]), comp.getDecomp(v[i + 1])});
        }
        return ans;
    }
};