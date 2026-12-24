class Solution {
public:

    int uniqueMorseRepresentations(vector<string>& words) {
        string morse_code[] = {".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};
        int n = words.size();
        set<string> st;
        for (string &s : words) {
            string x = "";
            for (char &c : s) {
                x += morse_code[c-'a'];
            }
            st.insert(x);
        }
        return st.size();
    }
};