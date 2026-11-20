#define pii pair<int, int>
#define fi first
#define se second

class Solution {
public:
    pii read(stringstream &ss) {
        string s1, s2;
        getline(ss, s1, '-');
        getline(ss, s2);
        return make_pair(stoi(s1), stoi(s2));
    }

    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
        int day[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        pair<pii, pii> A, B;
        stringstream s1(arriveAlice), s2(leaveAlice), s3(arriveBob), s4(leaveBob);
        A.fi = read(s1); A.se = read(s2);
        B.fi = read(s3); B.se = read(s4);

        vector<int> pref(13, 0);
        for (int i = 1; i <= 12; i++) {
            pref[i] = pref[i-1] + day[i-1];
        }
        pii x = {pref[A.fi.fi-1] + A.fi.se, pref[A.se.fi-1] + A.se.se};
        pii y = {pref[B.fi.fi-1] + B.fi.se, pref[B.se.fi-1] + B.se.se};
        return max(0, min(x.se, y.se) - max(x.fi, y.fi) + 1);
    }
};