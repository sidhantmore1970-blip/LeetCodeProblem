class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int a = 0;
        int b = 1;
        int size = nums.size();
        while(a<b){
            if(nums[a]+nums[b]==target){
                return {a,b};
            }
            else if (b == size-1){
                a+=1;
                b=a+1;
            }
            else{
                b+=1;
            }
        }
        return {-1,-1};

    }
};