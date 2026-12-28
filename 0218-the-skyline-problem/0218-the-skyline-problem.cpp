class Solution {
public:
    vector<vector<int>> getSkyline(vector<vector<int>>& buildings) {
        vector<pair<int, int>> events;

        for (auto& b : buildings) {
            events.push_back({b[0], -b[2]});
            events.push_back({b[1], b[2]});
        }

        sort(events.begin(), events.end());

        multiset<int, greater<int>> heights;
        heights.insert(0);

        vector<vector<int>> ans;

        for (int i = 0; i < events.size();) {
            int x = events[i].first;

            while (i < events.size() && events[i].first == x) {
                int h = events[i].second;

                if (h < 0)
                    heights.insert(-h);
                else
                    heights.erase(heights.find(h));

                i++;
            }

            int maxHeight = *heights.begin();

            if (ans.empty() || ans.back()[1] != maxHeight)
                ans.push_back({x, maxHeight});
        }

        return ans;
    }
};