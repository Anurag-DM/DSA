// https://www.geeksforgeeks.org/problems/max-rectangle/1

class Solution {
  private:
    vector<int> prevSmall(vector<int> heights,int n){
        stack<int> s;
        s.push(-1);
        vector<int> v(n);

        for(int i=0;i<n;i++){
            while(s.top()!=-1 && heights[i]<=heights[s.top()])
                s.pop();

            v[i]=s.top();
            s.push(i);
        }

        return v;
    }
    
    vector<int> nextSmall(vector<int> heights,int n){
        stack<int> s;
        s.push(-1);

        vector<int> v(n);
        for(int i=n-1;i>=0;i--){
            while(s.top()!=-1 && heights[i]<=heights[s.top()])
                s.pop();

            v[i]=s.top();
            s.push(i);
        }

        return v;
    }
    
    int largestArea(vector<int> heights){
        int n=heights.size();

        vector<int> nextSmaller;
        nextSmaller=nextSmall(heights,n);

        vector<int> prevSmaller;
        prevSmaller=prevSmall(heights,n);

        int area=0;
        for(int i=0;i<n;i++){
            int l=heights[i];

            if(nextSmaller[i]==-1)
                nextSmaller[i]=n;

            int b=nextSmaller[i]-prevSmaller[i]-1;
            int narea=l*b;
            area=max(area,narea);
        }

        return area;
    }
  public:
    int maxArea(vector<vector<int>> &mat) {
        int area=largestArea(mat[0]);

        for(int i=1;i<mat.size();i++){
            for(int j=0;j<mat[i].size();j++){
                if(mat[i][j]!=0)
                    mat[i][j]+=mat[i-1][j];
            }

            int narea = largestArea(mat[i]);
            area = max(area,narea);
        }
        
        return area;    
    }
};