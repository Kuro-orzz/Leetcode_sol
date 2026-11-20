#define pii pair<int, int>
#define fi first
#define se second

template <typename T>
struct Fenwick{
    int n;
    vector<T> fen;

    Fenwick() {}
    Fenwick(int _n): n(_n), fen(_n+1) {}

    void update(int pos, T val) {
        for (; pos <= n; pos += pos & -pos) {
            fen[pos] += val;
        }
    }

    T get(int pos) {
        T ans = 0;
        for (; pos > 0; pos -= pos & -pos) {
            ans += fen[pos];
        }
        return ans;
    }

    T get(int l, int r) {
        return get(r) - get(l - 1);
    }

    void update_range(int l, int r, T val){
        update(l, val);
        update(r+1, -val);
    }

    void reset() {
        fill(all(fen), T(0));
    }
};

class Solution {
public:
    int minOperations(vector<int>& nums, vector<int>& locked, int k) {
        int n = nums.size();
        int cnt = 0, mx = INT_MIN; // wrong position and locked = 1
        for (int i = 0; i < n; i++) {
            if ((nums[i] != i + 1 || mx > i) && locked[i]) cnt++;
            mx = max(mx, nums[i]);
        }
        if (cnt > k) return -1;

        int inv = 0;
        Fenwick<int> fen(n);
        for (int i = 0; i < n; i++) {
            inv += i - fen.get(nums[i]);
            fen.update(nums[i], 1);
        }
        return cnt + inv;
    }
};