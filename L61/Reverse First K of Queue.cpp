// https://www.geeksforgeeks.org/problems/reverse-first-k-elements-of-queue/1

class Solution {
  public:
    queue<int> reverseFirstK(queue<int> q, int k) {
        if(k > q.size())
            return q;

        stack<int> s;

        for(int i=0;i<k;i++){
            s.push(q.front());
            q.pop();
        }

        for(int i=0;i<k;i++){
            q.push(s.top());
            s.pop();
        }

        for(int i=0; i<q.size()-k; i++){
            q.push(q.front());
            q.pop();
        }

        return q;
    }
};