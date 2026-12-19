class MyCircularQueue {
private:
    vector<int> q;
    int capacity;
    int front;
    int rear;
    int size;

public:

    MyCircularQueue(int k) {
        capacity = k;
        q.resize(k);

        front = 0;
        rear = 0;
        size = 0;
    }

    bool enQueue(int value) {

        if (isFull())
            return false;

        q[rear] = value;

        rear = (rear + 1) % capacity;

        size++;

        return true;
    }

    bool deQueue() {

        if (isEmpty())
            return false;

        front = (front + 1) % capacity;

        size--;

        return true;
    }

    int Front() {

        if (isEmpty())
            return -1;

        return q[front];
    }

    int Rear() {

        if (isEmpty())
            return -1;

        return q[(rear - 1 + capacity) % capacity];
    }

    bool isEmpty() {

        return size == 0;
    }

    bool isFull() {

        return size == capacity;
    }
};