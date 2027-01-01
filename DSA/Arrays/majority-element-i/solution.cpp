class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count = 0;
        int ele;

        for(int i = 0; i < nums.size(); i++) {
            if(count == 0 || ele == nums[i]) {
                ele = nums[i];
                count++;
            }
            if(ele != nums[i]){
                count--;
            }
        }
        int cnt = 0;
        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] == ele) cnt++;
        }
        if(cnt > (nums.size() / 2)) return ele;
        return -1;
    }
};