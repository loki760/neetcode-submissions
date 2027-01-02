class MinStack {
private:
    vector<int> st = vector<int>(3e4, 0);
    vector<int> minSt = vector<int>(3e4, 0);
    int stackTop = -1, minTop = -1;

public:

    MinStack() {}

    void push(int val) {
        stackTop++;
        st[stackTop] = val;

        if(minTop == -1 || val <= st[minSt[minTop]]) {
            minTop++;
            minSt[minTop] = stackTop;
        }
    }

    void pop() {
        if(minSt[minTop] == stackTop) {
            minTop--;
        }

        stackTop--;
    }

    int top() {
        return st[stackTop];
    }

    int getMin() {
        return st[minSt[minTop]];
    }
};