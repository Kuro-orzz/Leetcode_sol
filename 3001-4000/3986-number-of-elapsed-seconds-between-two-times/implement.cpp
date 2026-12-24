class Solution {
public:
    int secondsBetweenTimes(string startTime, string endTime) {
        vector<int> v1 = {stoi(startTime.substr(0, 2)), stoi(startTime.substr(3, 2)), stoi(startTime.substr(6, 2))};
        vector<int> v2 = {stoi(endTime.substr(0, 2)), stoi(endTime.substr(3, 2)), stoi(endTime.substr(6, 2))};
        int startSec = v1[0] * 3600 + v1[1] * 60 + v1[2];
        int endSec = v2[0] * 3600 + v2[1] * 60 + v2[2];
        return endSec - startSec;
    }
};