class Solution {
   public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        std::stack<int> stack;
        std::vector<int> res(temperatures.size(), 0);  // Store result

        for (size_t i{0}; i < temperatures.size(); i++) {
            while (!stack.empty() && temperatures[i] > temperatures[stack.top()]) {
                const int prev = stack.top();
                stack.pop();
                res[prev] = static_cast<int>(i - prev);
            }

            stack.push(i);
        }

        return res;
    }
};
