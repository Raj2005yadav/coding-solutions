class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        while(k--){
            vector<int>old = nums;
            for(int i=0; i<nums.size(); i++){
                bool ans1 = false;
                bool ans2 = false;
                if(i>0 && old[i] > old[i - 1]){
                    ans1 = true;
                }
                if(i<nums.size()-1 && nums[i] <= nums[i + 1]){
                    ans2 = true;
                }
                if(ans1== true && ans2==true){
                    nums[i]=old[i];
                }
                if(ans1==true && ans2==false){
                    nums[i]=old[i]+1;
                }
                if(ans2== true && ans1==false){
                    nums[i]=old[i]-1;
                }
            }
        }
        return nums;
    }
};