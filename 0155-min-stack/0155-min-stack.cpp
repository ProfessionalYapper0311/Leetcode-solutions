//make 2 stacks
//while pushing
//minstack empty or value is less than what's on top of minstack, push it to minstack
//or push minst.top to minst
//push to st, this how we maintain the minimum elemetn at top always
class MinStack {
    stack<int>st;
    stack<int>Minst;
public:
    MinStack() {
    }
    
    void push(int value) {
        if(Minst.empty() || value < Minst.top()){
            Minst.push(value);
        }
        else{
            Minst.push(Minst.top());
        }
        st.push(value);
    }
    
    void pop() {
        //pop from both stack
        st.pop();
        Minst.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return Minst.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */