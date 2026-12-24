class Solution {
public:
    string sortSentence(string s) {
        stringstream ss(s);
        string x;
        vector<string> v;
        while (ss >> x) {
            v.push_back(x);
        }
        vector<string> sorted((int)v.size());
        for (int i = 0; i < v.size(); i++) {
            string str = "", num = "";
            for (char &c : v[i]) {
                if (isdigit(c)) num += c;
                else str += c;
            }
            sorted[stoi(num) - 1] = str;
        }
        string ans = "";
        for (string &c : sorted) ans += c + " ";
        ans.pop_back();
        return ans;
    }
};