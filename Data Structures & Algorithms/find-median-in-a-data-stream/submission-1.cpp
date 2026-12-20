class MedianFinder {

private:
    priority_queue<int> minHeap;
    priority_queue<int, vector<int>, greater<int>> maxHeap;

public:
    MedianFinder() {
    
    }
    
    void addNum(int num) {
        //Adição
        if(minHeap.size() == 0 && maxHeap.size() == 0) minHeap.push(num);
        else if(num <= minHeap.top()) minHeap.push(num);
        else maxHeap.push(num);

        //Balanceamento
        if(maxHeap.size() > minHeap.size()){
            minHeap.push(maxHeap.top());
            maxHeap.pop();
        }
        else if(minHeap.size() > maxHeap.size()+1){
            //cout << "Tirei da minHeap e botei na"
            maxHeap.push(minHeap.top());
            minHeap.pop();
        }
    }
    
    double findMedian() {
        int total = minHeap.size() + maxHeap.size();

        if(total%2 == 1) return minHeap.top();
        else return 1.0*(minHeap.top()+maxHeap.top())/2;
        
    }
};
