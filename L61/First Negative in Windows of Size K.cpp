// https://www.geeksforgeeks.org/problems/first-negative-integer-in-every-window-of-size-k3345/1

class Solution {
  public:
    vector<int> firstNegInt(vector<int>& arr, int k) {
        vector<int> v;
        deque<int> d;

        for(int i=0;i<k;i++){
            if(arr[i]<0)
                d.push_back(i);
        }

        if(d.empty())
            v.push_back(0);
        else
            v.push_back(arr[d.front()]);

        for(int i=k;i<arr.size();i++){
            if(arr[i]<0)
                d.push_back(i);

            if(!d.empty() && i - d.front() == k)
                d.pop_front();

            if(d.empty())
                v.push_back(0);
            else
                v.push_back(arr[d.front()]);
        }

        return v;
    }
};