#include<iostream>
using namespace std;

//search unique element in rorated sorted array
int searching(int arr[],int n,int x)//x is target
{
    int low =0;
    int high=n-1;
    while(low<=high){
        int mid=low-(low+high)/2;
        if(arr[mid]==x) return mid;
        //now lets find the array is left half sorted or right half sorted
        if(arr[low]<=arr[mid]){
            if(arr[low]<=x && x<=arr[mid]){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        //right sorted
        else{
            if(arr[mid]<=x && x<=arr[high]){
                low=mid+1;
            }else{
                high=mid-1;
            }
        }
    }
    return -1;
}
