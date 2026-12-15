class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();

        int count1 = 0, count2 = 0;
        int el1 = INT_MIN;
        int el2 = INT_MIN;

        // Finding two potential candidates
        for (int i = 0; i < n; i++) {

            if (nums[i] == el1)
                count1++;

            else if (nums[i] == el2)
                count2++;

            else if (count1 == 0) {
                count1 = 1;
                el1 = nums[i];
            }

            else if (count2 == 0) {
                count2 = 1;
                el2 = nums[i];
            }

            else {
                count1--;
                count2--;
            }
        }

        // Verifying the candidates
        int cnt1 = 0, cnt2 = 0;
        int mini = (n / 3) + 1;

        for (int i = 0; i < n; i++) {
            if (nums[i] == el1)
                cnt1++;

            else if (nums[i] == el2)
                cnt2++;
        }

        vector<int> ls;

        if (cnt1 >= mini)
            ls.push_back(el1);

        if (cnt2 >= mini)
            ls.push_back(el2);

        return ls;
    }
};

// better one approach
// vector <int> ls;
//         map<int , int> mpp;
//         int n = nums.size();
//         int mini = (n/3)+1;
//         for(int i = 0 ; i< n ; i++){
//             mpp[nums[i]]++;
//             if(mpp[nums[i]] ==  mini){
//                 ls.push_back(nums[i]);
//             }
//             if(ls.size() == 2){
//                 break;
//             }
//         }
//         sort(ls.begin(), ls.end());
//         return ls;