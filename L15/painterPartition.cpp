class Solution {
public:
    int findLargestMinDistance(vector<int>& boards, int k) {
        int s = 0, sum = 0;

        for(int i : boards) {
            sum += i;
        }

        int e = sum;

        while(s < e) {
            int mid = s + (e - s) / 2;
            int c = 1, su = 0, ind = 0;

            for(int i : boards) {
                if(su + i > mid) {
                    c++;

                    if(c > k || i > mid) {
                        ind = 1;
                        break;
                    }

                    su = i;
                }
                else {
                    su += i;
                }
            }

            if(ind == 0)
                e = mid;
            else
                s = mid + 1;
        }

        return e;
    }
};