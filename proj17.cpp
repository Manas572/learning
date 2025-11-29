 #include <iostream>
 #include <vector>
using namespace std;
int main(){vector<int> nums;
 int target;
 nums={2,8,6,7,5} ;
       target = 12;
       int k =0;
       int i =0;
      for (int i=0;i<nums.size() -1;i++){
        k= nums[i]+nums[i+1];
        if(k==target){
            cout<< "["<<i<<","<<i+1<<"]"<<endl;
        }
      }

        
    return 0;
    }
