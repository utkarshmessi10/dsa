//print name 5 times
// #include<stdio.h>
// int count=0;
// void name(){
//     if(count==5){
//         return;
//     }
//     printf("hello utkarsh\n");
//     count++;
//     name();
// }
// int main(){
//     name();
//     return 0;
// }


//q2-print 1-n linearly
// #include<stdio.h>
// int count=0;
// void printnum(int n){
//     if(count==n){
//         return;
//     }
//     printf("%d\n",count);
//     count++;
//     printnum(n);
// }
// int main(){
//     int n;
//     scanf("%d",&n);
//     printnum(n);
//     return 0;
//  }

//q3 print n to 1
// #include<stdio.h>
// using namespace std;
// void printnum(int n){
//     if(n==0){
//         return;
//     }
//     printf("%d\n",n);
//     n--;
//     printnum(n);
// }
// int main(){
//     int n;
//     scanf("%d",&n);
//     printnum(n);
//     return 0;
//  }

/* lecture number 3 recurrsion*/

//sum of first n numbers by parameterized recurrsion

// #include<stdio.h>
//     void summing(int n,int sum){
//         if(n<1){
//             printf("sum : %d",sum);
//             return;
//         }
//         summing(n-1,sum+n);

//     }
// int main(){
//     int n;
//     int sum=0;
//     printf("enter the number till what u waana find sum\n");
//     scanf("%d",&n);
//     summing(n,sum);
//     return 0;
// }

//sum of first n numbers by functional recurrsion

// #include<stdio.h>
//     int summing(int n){
//         if(n==0){
//             return 0;
//         }
//         return n+summing(n-1);

//     }
// int main(){
//     int n;
//     int sum=0;
//     printf("enter the number till what u waana find sum\n");
//     scanf("%d",&n);
//     int x=summing(n);
//     printf("%d",x);
//     return 0;
// }



/*problem on functional reccursion*/

//q1-> reverse an array

// #include<iostream>
// using namespace std;
// void reverse(int arr[],int left,int right){
//     if(left==right){
//         return;
//     }
//     swap(arr[left],arr[right]);
//     reverse(arr,left+1,right-1);
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     reverse(arr,0,n-1);
//     for (int i = 0; i < n; i++)
//     {
//         cout<<arr[i]<<endl;
//     }
    
//     return 0;
// }


/* q2-> checking whether the string is palidorme or not*/
//see notebook


/*   multiple recurrsion calls lec 5*/

//fibinocci series

#include<iostream>
using namespace std;
void fibbi(){
    
}