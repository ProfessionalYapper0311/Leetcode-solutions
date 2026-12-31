class Solution {
public:
    vector<int> getleftMax(vector<int>& height, int& n) {
        vector<int> leftmax(n);

        leftmax[0] = height[0]; // beyond the bounds curr height is max

        for (int i = 1; i < n; i++) {
            leftmax[i] = max(leftmax[i - 1], height[i]);
        } // the max is the either the prev element or the curr height

        return leftmax;
    }

    vector<int> getrightMax(vector<int>& height, int& n) {
        vector<int> rightmax(n);

        rightmax[n - 1] = height[n - 1]; // same for rightmax

        // fill this one in reverse
        for (int i = n - 2; i >= 0; i--) {
            rightmax[i] = max(rightmax[i + 1], height[i]);
        }
        return rightmax;
    }

    int trap(vector<int>& height) {
        int n = height.size();

        if (n == 0)
            return 0; // edge case

        vector<int> leftMax =
            getleftMax(height, n); // func to give us the leftmax
        vector<int> rightMax =
            getrightMax(height, n); // func to give us the rightmax
        // takes the height vector and it's size

        int sum = 0;

        for (int i = 0; i < n; i++) {
            int water = min(leftMax[i], rightMax[i]) -
                        height[i]; // min(l,r) - current heihgt
            sum += water;          // since width is 1 no need for l*b
        }

        return sum;
    }
};

// note - min(left_max, right_max) - h[i] (current height) for each height
// left_max array and right_max array for each element