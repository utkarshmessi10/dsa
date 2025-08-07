#include<iostream>
using namespace std;
void occ(int arr[],int low,int high,int x){
    int first=-1;
    int last=-1;
    while(low<=high){
        int mid=low+high/2;
        if(arr[mid]==x){
            first=x;
            high=mid-1;
        }
        else if(arr[mid]<x){
            low=mid+1;
        }else{
            high=mid-1;
        }
    }



     while(low<high){
        int mid=low+high/2;
        if(arr[mid]==x){
            last=x;
            high=mid-1;
        }
        else if(arr[mid]<x){
            low=mid+1;
        }else{
            high=mid-1;
        }
    }

}