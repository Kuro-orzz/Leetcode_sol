class Solution {
public:
    string decryptMessage(string s) {
        int n = s.size();
        stringstream ss(s);
        string x, ans = "";
        while (ss >> x) {
            int pos = x.find('#');
            string word = x.substr(0, pos);
            
            int key = 0;
            for (int i = pos + 1; i < x.size(); i++) {
                key = (key * 10 + x[i] - '0') % 26;
            }

            for (char &c : word) {
                c = 'a' + ((c - 'a' - key) % 26 + 26) % 26;
            }
            if (ans != "") ans += ' ';
            ans += word;
        }
        return ans;
    }
};