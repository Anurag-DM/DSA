// https://www.geeksforgeeks.org/problems/the-celebrity-problem/1

class Solution {
  public:
    int celebrity(vector<vector<int>>& mat) {
        stack<int> s;
        int n=mat.size();
        
        for(int i=0;i<n;i++)
            s.push(i);
            
        while(s.size()>1){
            int a=s.top();
            s.pop();
            
            int b=s.top();
            s.pop();
            
            if(mat[a][b]==1)
                s.push(b);
            else
                s.push(a);
        }
        
        int cand=s.top();
        
        int zeroCount=0;
        for(int i=0;i<n;i++){
            if(mat[cand][i]==0)
                zeroCount++;
        }
        
        if(zeroCount!=n-1)
            return -1;
            
        int oneCount=0;
        for(int i=0;i<n;i++){
            if(mat[i][cand]==1)
                oneCount++;
        }
        
        if(oneCount!=n)
            return -1;
        
        return cand;
    }
};