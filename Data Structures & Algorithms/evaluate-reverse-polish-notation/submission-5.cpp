class Solution {
   public:
    int evalRPN(vector<string>& tokens) {
        std::stack<int> stack;

        for (size_t i{0}; i < tokens.size(); i++) {
            // RPN applies to only the last two elements. Pop twice

            const std::string& operand = tokens[i];
            if (operand == "+") {
                int a = stack.top();
                stack.pop();
                int b = stack.top();
                stack.pop();

                stack.push(b + a);
            } else if (operand == "-") {
                int a = stack.top();
                stack.pop();
                int b = stack.top();
                stack.pop();

                stack.push(b - a);
            } else if (operand == "*") {
                int a = stack.top();
                stack.pop();
                int b = stack.top();
                stack.pop();

                stack.push(b * a);
            } else if (operand == "/") {
                int a = stack.top();
                stack.pop();
                int b = stack.top();
                stack.pop();

                stack.push(b / a);
            }
            else
                stack.push(std::stoi(tokens[i]));
        }

        // Should only be one element left since we always push after the final operator
        return stack.top();
    }
};
