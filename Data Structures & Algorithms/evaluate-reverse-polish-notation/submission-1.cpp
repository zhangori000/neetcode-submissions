class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector<int> stack_;
        for (string& t : tokens) {
            if (t == "+" || t == "-" || t == "*" || t == "/") {
                int second = stack_.back();
                stack_.pop_back();
                int first = stack_.back();
                stack_.pop_back();
                if (t == "+") stack_.push_back(first+second);
                if (t == "-") stack_.push_back(first - second);
                if (t=="*") stack_.push_back(first*second);
                if (t=="/") stack_.push_back(first/second);
            } else {
                stack_.push_back(stoi(t));
            }
        }
        return stack_[0];
    }
};
