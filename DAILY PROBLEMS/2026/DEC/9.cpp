// 2375. Construct Smallest Number From DI String
// Time : O(n)
// Space : O(n) worst case for stack size
class Solution
{
public:
    string smallestNumber(string pattern)
    {
        stack<char> st;
        int count = pattern.length() + 1;
        string ans = "";

        for (int i = pattern.length() - 1; i >= 0; i--)
        {
            if (pattern[i] == 'D')
                st.push('D');
            else
            {
                string temp = "";
                temp.push_back(count + 48);
                count--;

                while (!st.empty())
                {
                    temp.push_back(count + 48);
                    count--;
                    st.pop();
                }

                ans = temp + ans;
            }
        }

        string temp = "";
        temp.push_back(count + 48);
        count--;

        while (!st.empty())
        {
            temp.push_back(count + 48);
            st.pop();
            count--;
        }

        ans = temp + ans;

        return ans;
    }
};