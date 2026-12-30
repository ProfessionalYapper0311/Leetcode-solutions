class Solution {
public:
    vector<vector<int>> result; //2d vector to store vectors inside a vector

    void twoSum(vector<int>& nums, int target, int i, int j){
        //this function just adds to result vector
        while(i<j){
            if(nums[i] + nums[j] > target){
                j--; //case 1
            }
            else if(nums[i] + nums[j] < target){
                i++; //case 2
            }
            else{ //avoid duplicates and rest of edge case, that is i < j
                while(i < j && nums[i] == nums[i+1]) i++;
                while(i < j && nums[j] == nums[j-1]) j--;
                //after avoiding dups, appemnd to result
                result.push_back({-target, nums[i], nums[j]});

                //result found now
                i++;
                j--;
            }
        }
    }

    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size(); //size

        if(n < 3) return {}; //no triplet edge case

        result.clear(); //just incase

        //sort
        std::sort(begin(nums), end(nums));

        for(int i=0; i<n; i++){ //loop start from n1
            if(i > 0 && nums[i] == nums[i-1]){ //avoid duplicate and out of range
                continue;
            }

            int n1 = nums[i]; //find n1
            int target = -n1; //-n1
            twoSum(nums, target, i+1, n-1); //vector, n1, idx of i, idx of j; i,j for two pointer in two sum
        }
        return result; //vector function so return a vector
    }
};
//to note - if index is asked, do not sort
//if index is asked, sorting + two pointer
//3 sum logic - {n1, n2, n3} = 0, thn n2 + n3 = -n1
//so fix one element at bgning, two pointer from i+1 to n
//condition -----> below
//avoid duplicates --> i == i+1 then i++, j == j-1 then j--, in target also that is n1
//greater than target j--, less than target i++