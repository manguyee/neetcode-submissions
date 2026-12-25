class MinStack {
private:
    stack<int> s;
    stack<int> m;
public:
    MinStack() {
        s=stack<int> ();
        m=stack<int> ();
    }
    
    void push(int val) {
        s.push(val);
        if(m.empty()) m.push(val);
        else{
            m.push(min(m.top(),val));
        }
    }
    
    void pop() {
        s.pop();
        m.pop();
    }
    
    int top() {
        return s.top();
    }
    
    int getMin() {
        return m.top();
    }
};
