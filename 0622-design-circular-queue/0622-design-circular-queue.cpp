class MyCircularQueue {
public:
    int* arr=nullptr;
    int n=0; 
    int fon=0;
    int rea=0;
    int count=0;
    MyCircularQueue(int k) {
        n=k;
        arr = new int[n];
    }
    
    bool enQueue(int value) {
        if (count==n)return false;;
        rea=(rea+1)%n;
        arr[rea]=value;
        count++;
        return true;
    }
    
    bool deQueue() {
        if(count==0)return false;
        fon=(fon+1)%n;
        count--;
         return true;
        

    }
    
    int Front() {
        if(isEmpty())return -1;
       return arr[(fon+1)%n]; 
    }
    
    int Rear() {
        if(isEmpty())return -1;
        return arr[rea];
    }
    
    bool isEmpty() {
       if(count==0)return true;
       return false;
    }
    
    bool isFull() {
        if(count==n)return true;
        return false;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */