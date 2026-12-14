class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        int count[20001]= {0};
        for(int x: nums){
            count[x+10000]++;
        }
        int totalSum=0;
        bool pickMe=true;
        for (int i=0;i<=20000;i++){
            while(count [i]>0){
                if(pickMe){
                    totalSum+= (i-10000);
                }
                pickMe = !pickMe;
                count[i]--;
            }
        }
        return totalSum;
    }
};