class MinStack {
private:
    vector<pair<int, int>> st;

public:
    MinStack() {

    }

    void push(int val) {
        int smallest = val;

        if (!st.empty()) {
            smallest = min(smallest, st.back().second);
        }

        st.push_back({val, smallest});
    }

    void pop() {
        st.pop_back();
    }

    int top() {
        return st.back().first;
    }

    int getMin() {
        return st.back().second;
    }
};