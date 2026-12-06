class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {

        stack<pair<unsigned, int>> s;
        unsigned size = temperatures.size();
        vector<int> result(size, 0);
        
        for (unsigned i = 0; i < size; ++i) {
            if (s.empty()) s.push(std::make_pair(i, temperatures[i]));
            else if (s.top().second >= temperatures[i]) {
                s.push(std::make_pair(i, temperatures[i]));            
            } else {
                int curr = temperatures[i];
                while (!s.empty() && s.top().second < curr) {
                    unsigned pos = s.top().first;
                    result[pos] = i - pos;
                    s.pop();
                }
                s.push(std::make_pair(i, curr));
            }
        }

        return result;
    }
};
