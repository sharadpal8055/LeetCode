class MinStack {
public:
    stack<long long> st;
    long long minval;

    MinStack() {}

    void push(int val) {
        if (st.empty()) {
            minval = val;
            st.push(val);
        } 
        else if (val >= minval) {
            st.push(val);
        } 
        else {
            long long enc = 2LL * val - minval;
            st.push(enc);
            minval = val;
        }
    }

    void pop() {
        if (st.empty()) return;

        if (st.top() >= minval) {
            st.pop();
        } 
        else {
            long long oldMin = 2 * minval - st.top();
            st.pop();
            minval = oldMin;
        }
    }

    int top() {
        if (st.empty()) return -1;

        if (st.top() < minval)
            return minval;
        return st.top();
    }

    int getMin() {
        return minval;
    }
};


/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */