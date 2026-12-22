class FrontMiddleBackQueue {
    deque<int> DQ;
public:
    FrontMiddleBackQueue() {}
    
    void pushFront(int val) {
        DQ.push_front(val);
    }
    
    void pushMiddle(int val) {
        stack<int> stk;
        int n=DQ.size();
        int m=n/2;
        while(m--){
            stk.push(DQ.front());
            DQ.pop_front();
        }
        DQ.push_front(val);
        while(!stk.empty()){
            DQ.push_front(stk.top());
            stk.pop();
        }

        

    }
    
    void pushBack(int val) {
        DQ.push_back(val);
    }
    
    int popFront() {
        if(DQ.empty()) return -1;
        int x=DQ.front();
        DQ.pop_front();
        return x;
    }
    
    int popMiddle() {
        if(DQ.empty()) return -1;
        stack<int> stk;
        int n=DQ.size();
        int m=(n-1)/2;
        while(m--){
            stk.push(DQ.front());
            DQ.pop_front();
        }
        int x=DQ.front();
        DQ.pop_front();
        while(!stk.empty()){
            DQ.push_front(stk.top());
            stk.pop();
        }
        return x;

    }
    
    int popBack() {
        if(DQ.empty()) return -1;
        int x=DQ.back();
        DQ.pop_back();
        return x;
    }
};

/**
 * Your FrontMiddleBackQueue object will be instantiated and called as such:
 * FrontMiddleBackQueue* obj = new FrontMiddleBackQueue();
 * obj->pushFront(val);
 * obj->pushMiddle(val);
 * obj->pushBack(val);
 * int param_4 = obj->popFront();
 * int param_5 = obj->popMiddle();
 * int param_6 = obj->popBack();
 */