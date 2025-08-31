#include<iostream>
#include<vector>
using namespace std;
 vector<int> rearrangeArray(vector<int>& nums) {
         int n = nums.size();
        vector<int> ans(n , 0);
        int posIndex = 0 , negIndex = 1;
             for(int i = 0; i < n ; i++){
                if(nums[i] < 0){
                 ans[negIndex] = nums[i];
                negIndex += 2; 
                }
                else{
                      ans[posIndex] = nums[i];
                      posIndex += 2;
                }
    }
    return ans;
    }
int main(){
    vector<int> arr = {1,-2,-4,-3,6,7};
    vector<int> rearranged = rearrangeArray(arr);

    cout << "Rearranged array: ";
    for (int num : rearranged) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}