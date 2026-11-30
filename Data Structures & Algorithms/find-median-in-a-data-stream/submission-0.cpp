class MedianFinder {
private:
    priority_queue<double> maxHeap;
    priority_queue<double, std::vector<double>, std::greater<double>> minHeap;

public:
    MedianFinder() {
        maxHeap.push(-1000000);
        minHeap.push(1000000);
    }
    
    void addNum(int num) {
        if(num<=minHeap.top()){
            maxHeap.push(num);
        } else{
            minHeap.push(num);
        }
        
        if(minHeap.size()>maxHeap.size()+1){
            maxHeap.push(minHeap.top());
            minHeap.pop();
        } else if(maxHeap.size()>minHeap.size()+1){
            minHeap.push(maxHeap.top());
            maxHeap.pop();
        }
    }
    
    double findMedian() {
        if(minHeap.size()==maxHeap.size()){
            return (minHeap.top() + maxHeap.top())/2.0;
        } else{
            return minHeap.size()>maxHeap.size() ? minHeap.top() : maxHeap.top();
        }
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */