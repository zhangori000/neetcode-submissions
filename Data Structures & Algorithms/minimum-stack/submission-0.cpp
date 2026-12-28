class MinStack {
public:
    MinStack() {
        
    }
    
    void push(int val) {
        real_stack.push_back(val);
        if (min_stack.size() == 0 || min_stack.back() >= val) {
            min_stack.push_back(val);
        } 
    }
    
    void pop() {
        int top = real_stack.back();
        real_stack.pop_back();
        if (top == min_stack.back()) min_stack.pop_back();
    }
    
    int top() {
        return real_stack.back();
    }
    
    int getMin() {
        return min_stack.back();
    }
private:
    vector<int> min_stack;
    vector<int> real_stack;
};
