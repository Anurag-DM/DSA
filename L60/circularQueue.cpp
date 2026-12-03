
class CircularQueue {
    int *arr;
    int front;
    int rear;
    int size;

public:
    CircularQueue(int n) {
        size = n;
        arr = new int[size];
        front = rear = -1;
    }

    bool enqueue(int value) {
        // Queue is full
        if ((rear + 1) % size == front)
            return false;

        // First element
        if (front == -1)
            front = rear = 0;
        else
            rear = (rear + 1) % size;

        arr[rear] = value;
        return true;
    }

    int dequeue() {
        // Queue is empty
        if (front == -1)
            return -1;

        int ans = arr[front];

        // Only one element
        if (front == rear)
            front = rear = -1;
        else
            front = (front + 1) % size;

        return ans;
    }
};
