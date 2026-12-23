class MinStack {
public:
    
stack<pair<int, int>> s;

MinStack() {
    
}

void push(int val) {
    int mini = val;

    if (!s.empty()) {
        mini = min(mini, s.top().second);
    }

    s.push({val, mini});
}

void pop() {
    s.pop();
}

int top() {
    return s.top().first;
}

int getMin() {
    return s.top().second;
}
};
