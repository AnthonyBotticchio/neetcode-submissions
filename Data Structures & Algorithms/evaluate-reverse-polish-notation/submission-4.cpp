class Solution {
    static constexpr array<std::string, 4> operands{"+", "-", "*", "/"};

   public:
    int evalRPN(vector<string>& tokens) {
        std::stack<int> stack;

        for (size_t i{0}; i < tokens.size(); i++) {
            const auto it = std::find_if(std::begin(operands), std::end(operands),
                                         [&](const std::string& c) { return tokens[i] == c; });

            if (it != std::end(operands)) {
                // RPN applies to only the last two elements. Pop twice
                int a = stack.top(); stack.pop();
                int b = stack.top(); stack.pop();

                const std::string& operand = *it;
                if (operand == "+")
                    stack.push(b + a);
                else if (operand == "-")
                    stack.push(b - a);
                else if (operand == "*")
                    stack.push(b * a);
                else if (operand == "/")
                    stack.push(b / a);

            } else {
                stack.push(std::stoi(tokens[i]));
            }
        }

        // Should only be one element left since we always push after the final operator
        return stack.top();
    }
};
