#include<iostream>
#include<cmath>
using namespace std;
int nthroot(int k,int n){
    // meaning its nth root will be smaller than itself
    int low=1;
    int high=k;
    int ans=0;
    while(low<=high){
        int mid = (low+high)/2;
        if(pow(mid,n)==k){
            return mid;
        }
        else if(pow(mid,n)>k){
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return -1;
}
