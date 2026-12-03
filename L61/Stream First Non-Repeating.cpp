// https://www.geeksforgeeks.org/problems/first-non-repeating-character-in-a-stream1216/1

class Solution {
  public:
    string firstNonRepeating(string &s) {
        unordered_map<char,int> m;
        queue<char> q;
        string str="";

        for(char ch:s){
            m[ch]++;
            q.push(ch);

            while(!q.empty()){
                if(m[q.front()]>1)
                    q.pop();
                else{
                    str.push_back(q.front());
                    break;
                }
            }

            if(q.empty())
                str.push_back('#');
        }

        return str;  
    }
};