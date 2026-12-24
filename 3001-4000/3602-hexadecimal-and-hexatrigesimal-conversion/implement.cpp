#define ll long long
#define ull unsigned long long
#define all(x) (x).begin(),(x).end()
#define unique(x) x.erase(unique(all(x)), x.end())

class Solution {
public:
    string decimal_to_base_signed(ll n, int BASE) {
        if (!n) return "0";
        bool neg = (n < 0);
        ull u = neg ? 0ull - (ull)n : (ull)n;   // tránh tràn số khi n = LLONG_MIN
        string num = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        string res;
        while (u) {
            res.push_back(num[u % BASE]);
            u /= BASE;
        }
        if (neg) res.push_back('-');
        reverse(all(res));
        return res;
    }

    string concatHex36(int n) {
        string hexadecimal = decimal_to_base_signed(n * n, 16);
        string hexatrigesimal = decimal_to_base_signed(n * n * n, 36);
        return hexadecimal + hexatrigesimal;
    }
};