class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        
        std::vector<std::pair<int, int>> cars;
        for (unsigned i = 0; i < position.size(); ++i) {
            cars.push_back({position[i], speed[i]});
        }
        std::sort(cars.begin(), cars.end());

        std::stack<double> times;
        unsigned size = cars.size();

        for (int i = size - 1; i >= 0; --i) {
            double time = (double)(target - cars[i].first) / cars[i].second;
            
            if (times.empty() || time > times.top()) {
                times.push(time);
            }
        }

        return times.size();
    }
};
