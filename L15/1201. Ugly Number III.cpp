// https://leetcode.com/problems/ugly-number-iii
// 1201. Ugly Number III
// Time : O(n log(min(a,b,c))) for binary search + log(max(a, b, c)) for euclidean gcd usd internally by lcm function
// Space : O(1)

// Explanation
// Step 1: Understand the problem
// We need the n-th number that is divisible by a, b, or c. Checking numbers one by one would be too slow, because the answer can be very large.

// • Step 2: Use Binary Search on the Answer
// The answer lies in a range: from 1 to n * min(a, b, c). We binary search in this range and, for each mid, ask: "Are there at least n ugly numbers up to mid?"

// Step 3: Count ugly numbers up to mid (the check function)

// mid / a = numbers divisible by a
// mid / b = numbers divisible by b
// mid / c = numbers divisible by c
// But some numbers get counted two or three times (for example, 6 is divisible by both 2 and 3).

// Step 4: Remove duplicates using Inclusion-Exclusion

// Subtract common multiples of each pair (using LCM): mid / lcm(a,b), mid / lcm(b,c), `mid / lcm(c,a)
// Add back common multiples of all three: mid / lcm(a,b,c)
// This way, every ugly number is counted exactly once.

// Step 5: Binary search decision

// If count >= n, then mid could be the answer. Save ans = mid and search the left half for a smaller one (right = mid - 1).
// If count < n, then mid is too small, so search the right half (left = mid + 1).
// When the loop ends, ans holds the smallest number that has at least n ugly numbers up to it, and that is exactly the n-th ugly number.

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long left = 1;
        long long right = 1LL * n * min({a, b, c});

        long long ans = -1;

        long long lcmab = lcm(1LL * a, 1LL * b);
        long long lcmbc = lcm(1LL * b, 1LL * c);
        long long lcmca = lcm(1LL * c, 1LL * a);
        long long lcmabc = lcm(lcm(1LL * a, 1LL * b), 1LL * c);


        while(left <= right){
            long long mid = left + (right - left) / 2;

            long long count = mid/a + mid/b + mid/c - mid/lcmab - mid/lcmbc - mid/lcmca + mid/lcmabc;

            if(count >= n){
                ans = mid;
                right = mid - 1;
            }
            else
                left = mid + 1;
        }

        return ans;
        
    }
};