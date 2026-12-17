class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;
        vector<int> toadd = newInterval;

        for (auto interval : intervals) {

            if (interval[1] < toadd[0]) {
                ans.push_back(interval);
            }

            else if (interval[0] > toadd[1]) {
                ans.push_back(toadd);
                toadd = interval;
            }

            else {
                toadd[0] = min(toadd[0], interval[0]);
                toadd[1] = max(toadd[1], interval[1]);
            }
        }

        ans.push_back(toadd);

        return ans;
    }
};