deque<int>mindq;
        deque<int>maxdq;
        dp[0]=1;
        pref[0]=1;
        int i=0,j=0;
        while(j<n){
            while(!maxdq.empty()&&nums[j]>nums[maxdq.back()]){
                maxdq.pop_back();
            }
            maxdq.push_back(j);

                        while(!mindq.empty()&&nums[j]<nums[mindq.back()]){
                mindq.pop_back();
            }
            mindq.push_back(j);
            while(i<=j&&nums[maxdq.front()]-nums[mindq.front()]>k){
                i++;
                if(!maxdq.empty()&&maxdq.front()<i){
                    maxdq.pop_front();
                }
                if(!mindq.empty()&&mindq.front()<i){
                    mindq.pop_front();
                }

               
                
                
            }
            
