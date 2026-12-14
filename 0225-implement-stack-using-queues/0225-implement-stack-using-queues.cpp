class MyStack {
public:

queue<int> q;
    MyStack() {
        
    }
    
    void push(int x) {
        q.push(x);
        int rotation = static_cast<int>(q.size())-1;
        while(rotation-- >0){
            q.push(q.front());
            q.pop();
        }
    }
    
    int pop() {
        int topval = q.front();
        q.pop();
        return topval;
    }
    
    int top() {
        return q.front();
    }
    
    bool empty() {
        return q.empty();
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */