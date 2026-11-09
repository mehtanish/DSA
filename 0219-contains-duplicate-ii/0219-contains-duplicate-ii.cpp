class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        
        unordered_set<int >s;

        for(int i =0;i<nums.size();i++){
            if(s.find(nums[i])!=s.end()){
                return true;  //agar phele se hi hai set mai toh true return kr denge kyuki uska diffrence toh <= k hi hoga kyuki sliding window se ham bar bar oldest element hatwa te ja rahe h 
            }

            s.insert(nums[i]);  // bar bar set mai insert kr raheh element ko jo latest hoga

            if(s.size()>k){
                s.erase(nums[i-k]);    //agar size hi k se bada ho gya toh fir diffrent of i and j k se bada kaise ayega hence ham ne oldest element ko hata dia
            }
        }
      return false;
    }
};