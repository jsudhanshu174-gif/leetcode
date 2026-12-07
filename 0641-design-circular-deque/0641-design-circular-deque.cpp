class MyCircularDeque {
public:
    int rea = 0;
    int fon = 0;
    int* arr = nullptr;
    int n = 0;
    int count = 0;
    MyCircularDeque(int k) {
        n = k;
        arr = new int[n];
    }

    bool insertFront(int value) {
        if (isFull())
            return false;
        arr[fon] = value;
        fon = (fon - 1 + n) % n;
        count++;
        return true;
    }

    bool insertLast(int value) {
        if (count == n)
            return false;
        rea = (rea + 1) % n;
        arr[rea] = value;
        count++;
        return true;
        
    }

    bool deleteFront() {
        if (count == 0)
            return false;
        fon = (fon + 1) % n;
        count--;
        return true;
    }

    bool deleteLast() {
        if (isEmpty())
            return false;
        rea = (rea - 1 + n) % n;
        count--;
        return true;
    }

    int getFront() {
        if (isEmpty())
            return -1;
        return arr[(fon + 1) % n];
    }

    int getRear() {
        if (isEmpty())
            return -1;
        return arr[rea];
    }

    bool isEmpty() {
        if (count == 0)
            return true;
        return false;
    }

    bool isFull() {
        if (count == n)
            return true;
        return false;
    }
    ~MyCircularDeque() {
    delete[] arr;
}
};

/**
 * Your MyCircularDeque object will be instantiated and called as such:
 * MyCircularDeque* obj = new MyCircularDeque(k);
 * bool param_1 = obj->insertFront(value);
 * bool param_2 = obj->insertLast(value);
 * bool param_3 = obj->deleteFront();
 * bool param_4 = obj->deleteLast();
 * int param_5 = obj->getFront();
 * int param_6 = obj->getRear();
 * bool param_7 = obj->isEmpty();
 * bool param_8 = obj->isFull();
 */