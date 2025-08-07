//-----------------finding the consecutive one
 
    //brute force
    // #include<iostream>
    // using namespace std;
    // void consecutive_ones(int arr[],int n){
    //     int maxi=0;
    //     int count=0;
    //     for(int i=0;i<n;i++){
    //         if(arr[i]!=1){
    //             maxi=(count>maxi)?count:maxi;
    //             count=0;
    //         }
    //         else{
    //             count++;
    //         }
    //     }
    //     maxi=(count>maxi)?count:maxi;
    //     cout<<maxi;
    // }
    // int main(){
    //     int arr[]={1,1,1,0,1,0,1,1,1,1,1,1,0};
    //     int n=sizeof(arr)/sizeof(arr[0]);
    //     consecutive_ones(arr,n);
    //     return 0;
    // }


//----------------find the number that appear once and other number twice


//-------------------------find the longest sum subarray
    // brute force
    // #include<iostream>
    // using namespace std;
    // int longest_sum_subarray(int arr[],int n,int k){
    //     int maxlen=0;
    //     for(int i=0;i<n;i++){
    //         int sum=0;
    //         int index=i;
    //         int m=maxlen;
    //         while(sum+arr[index]<k && index<n){
    //             sum+=arr[index++];
    //             maxlen++;
    //         }
    //         if(sum>k){
    //             maxlen=m;
    //         }
    //     }
    //     return maxlen;
    // }
    // int main(){
    //     int arr[]={1,1,1,0,1,0,1,1,1,1,1,1,0};
    //     int n=sizeof(arr)/sizeof(arr[0]);
    //     int x=longest_sum_subarray(arr,n,4);
    //     cout<<x;
    //     return 0;
    // }

    //better sol by hashing


    // #include<iostream>
    // #include<map>
    // #include<algorithm>
    // using namespace std;
    // int longest_sub(int arr[],int n,int k){
    //     int maxlen=0;
    //     int sum=0;
    //     int psum=0;
    //     map<long,long>hash;  
    //     for(int i=0;i<n;i++){
    //         sum+=arr[i];
    //         if(sum==k){
    //             maxlen=max(maxlen,i+1);
    //         }
    //         long long rem=sum-k;
    //         if(hash.find(rem)!=hash.end()){
    //             int len=i-hash[rem];
    //             maxlen=max(maxlen,len);
    //         }
    //         if(hash.find(sum)==hash.end()){
    //             hash[sum]=i;
    //         }
    //     }
    //     return maxlen;
    // }
    // int main(){
    //     int arr[]={1,1,1,0,1,0,1,1,1,1,1,1,0};
    //     int n=sizeof(arr)/sizeof(arr[0]);
    //     int x=longest_sub(arr,n,4);
    //     cout<<x;
    //     return 0;
    // }

    //brute force (create all subarrays)
    // #include<iostream>
    // #include<algorithm>
    // using namespace std;
    // int longest_sub(int arr[], int n ,int k) {
    //     int maxlen = 0;
    //     for (int i = 0; i < n; i++) {
    //         int sum = 0;
    //         for (int j = i; j < n; j++) {
    //             sum += arr[j];
    //             if(sum==k){
    //                 maxlen = max(maxlen, j - i + 1);
    //             }
    //         }
    //     }
    //     return maxlen;
    // }
    // int main(){
    //     int arr[]={1,1,1,0,0,1,0,1,1,1,1,1,1,0};
    //     int n=sizeof(arr)/sizeof(arr[0]);
    //     int x=longest_sub(arr,n,4);
    //     cout<<x;
    //     return 0;
    // }

    //optimal approach

    // #include<iostream>
    // #include<algorithm>
    // using namespace std;
    // int lon_sum_sub(int arr[],int n,int k){
    //     int right=0,left=0;
    //     int sum=0;
    //     int maxlen=0;
    //     while(right<n){
    //         sum+=arr[right];
    //         while(left<=right && sum>k){
    //             sum-=arr[left];
    //             left++;
    //         }
    //         if (sum == k) {
    //             maxlen = max(maxlen, right - left + 1);
    //         }    
    //         right++;
    //     }
    //     return maxlen;
    // }
        // int main(){
        //     int arr[]={1,1,1,0,1,0,1,1,1,1,1,1,0};
        //     int n=sizeof(arr)/sizeof(arr[0]);
        //     int x=lon_sum_sub(arr,n,4);
        //     cout<<x;
        //     return 0;
        // }
