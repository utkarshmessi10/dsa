// //brute force approach tc=>o(n^2)
// //generate all the pssble subarrays are check
// #include<iostream>
// using namespace std;
// int maxlensubarray(int arr[],int n,int k){
//     int maxlen=0;
//     for(int i=0;i<n;i++){
//         int sum=0;
//         for(int j=i;j<n;j++){
//             sum+=arr[j];
//             if(sum==k){
//                 maxlen=max(maxlen,j-i+1);
//             }
//         }
//     }
//     return maxlen;
// }
// int main(){
//     int arr[5]={1,2,3,4,5};
//     int len= maxlensubarray(arr,5,3);
//     cout<<len;
//     return 0;
// }

// better solution
//tc as O(n) and space complexicity as o(n)
#include<iostream>
#include<map>
using namespace std;
int maxlensubarray(int arr[],int n,int k){
    map<long,long>hash;
    int maxlen=0;
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
        if(sum==k){
            maxlen=max(maxlen,i+1);
        }
        long long rem=sum-k;
        if(hash.find(rem)!=hash.end()){
           int len=i-hash[rem];
            maxlen=max(maxlen,len);
        }
        if(hash.find(sum)==hash.end()){
            hash[sum]=i;
        }
    }
    return maxlen;
}
int main(){
    int arr[5]={1,2,3,4,5};
    int len= maxlensubarray(arr,5,3);
    cout<<len;
    return 0;
}