template <typename T>
class Hash {
public:
    static constexpr int base = 331;
    static constexpr int mod = 1'000'000'007;
    vector<T> h, p;

    Hash() {}

    Hash(const string &s) {
        build_string(s);
    }

    Hash(const vector<int> &arr) {
        build_array(arr);
    }

    void build_string(const string &s) {
        int n = s.size();
        h = hashStr(s, n);
        p = calc_pow(n);
    }

    void build_array(const vector<int> &arr) {
        int n = arr.size();
        h = hashArr(arr, n);
        p = calc_pow(n);
    }

    T getHash(int l, int r) const {
        T x = (h[r] - 1ll * h[l-1] * p[r-l+1]) % mod;
        return T((x + mod) % mod);
    }

private:
    vector<T> hashStr(const string &s, int n) {
        vector<T> hash(n + 1);
        for (int i = 1; i <= n; i++) {
            int c = s[i - 1] - 'a' + 1;
            hash[i] = (1ll * hash[i-1] * base + c) % mod;
        }
        return hash;
    }

    vector<T> hashArr(const vector<int> &nums, int n) {
        vector<T> hash(n + 1);
        for (int i = 1; i <= n; i++) {
            hash[i] = (1ll * hash[i-1] * base + nums[i-1]) % mod;
        }
        return hash;
    }

    vector<T> calc_pow(int n) {
        vector<T> P;
        P.emplace_back(1);
        for (int i = 1; i <= n; i++) {
            P.emplace_back((1ll * P[i-1] * base) % mod);
        }
        return P;
    }
};

class Solution {
public:
    set<int> st;
    vector<vector<int>> ans;
    vector<int> v, cur;
    int target;

    void backtrack(int sum, int j) {
        if (sum == target) {
            int x = Hash<long long>(cur).getHash(1, cur.size());
            if (st.find(x) == st.end()) {
                ans.push_back(cur);
                st.insert(x);
            }
            return;
        }
        int prev = -1;
        for (int i = j; i < v.size(); i++) {
            if (sum + v[i] > target) break;
            if (prev == v[i]) continue;
            cur.push_back(v[i]);
            backtrack(sum + v[i], i+1);
            cur.pop_back();
            prev = v[i];
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        this->v = candidates;
        this->target = target;
        sort(v.begin(), v.end());
        backtrack(0, 0);
        return ans;
    }
};