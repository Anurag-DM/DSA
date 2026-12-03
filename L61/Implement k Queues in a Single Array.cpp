class kQueues {
    int *arr;
    int *front;
    int *rear;
    int *next;
    int n,k;
    int freespot;
    
  public:
    kQueues(int n, int k) {
        // Initialize your data members
        this->n=n;
        this->k=k;
        arr=new int[n];
        front=new int[k];
        rear=new int[k];
        next=new int[n];
        freespot=0;
        for(int i=0;i<k;i++){
            rear[i]=front[i]=-1;
        }
        for(int i=0;i<n;i++)
            next[i]=i+1;
        next[n-1]=-1;
    }

    void enqueue(int x, int i) {
        // enqueue element x into queue i
        if(isFull())
            return;
        int index=freespot;
        freespot=next[index];
        if(front[i]==-1)
            front[i]=index;
        else
            next[rear[i]]=index;
        next[index]=-1;
        rear[i]=index;
        arr[index]=x;
    }

    int dequeue(int i) {
        // dequeue element from queue i
        if(isEmpty(i))
            return -1;
        int index=front[i];
        front[i]=next[index];
        next[index]=freespot;
        freespot=index;
        return arr[index];
    }

    bool isEmpty(int i) {
        // check if queue i is empty
        return front[i]==-1;
    }

    bool isFull() {
        // check if array is full
        return freespot==-1;
    }
};
