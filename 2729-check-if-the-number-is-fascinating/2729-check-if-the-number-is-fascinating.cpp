class Solution {
public:
    bool isFascinating(int n) {
      int num2=2*n;
      int num3=3*n;
      string mainNum=to_string(n)+to_string(num2)+to_string(num3);
      vector<int> arr(10,0);
      if (mainNum.length() != 9) {
            return false;
        }
      for(char c:mainNum){
        if(c=='0') return false;
        if(arr[c-'0']==0 ){
            arr[c-'0']=1;
        }
        else{
            return false;
        }
      } 
      return true;
    }
};