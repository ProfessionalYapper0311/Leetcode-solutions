class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size(); // size of vector

        //int closestSum = 1e5; // arbitrary max value

        std::sort(begin(nums), end(nums)); //sort then two pointer

        //better appraoch vis cgpt
        int closestSum = nums[0] + nums[1] + nums[2];

        for (int k = 0; k <= n - 3; k++) { // n-3 cause we only need 3 values
            // apply two pointer
            int i = k + 1; // after k
            int j = n - 1; // at end

            while (i < j) {
                int sum = nums[k] + nums[i] + nums[j];

                if (abs(target - sum) < abs(target - closestSum)) {
                    closestSum = sum;
                }

                if (sum < target) {
                    i++;
                } else {
                    j--;
                }
            }
        }
        return closestSum;
    }
};
// neither the number nor the index is asked
// just the sum that is closest to target
// naive- triple loop approach or O(n^3)
// note - sort and two pointer :) -> abs(target - sum) to find the nearest sum