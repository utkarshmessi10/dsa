/*Hashing concept*/

//question 1

// #include<iostream>
// #include<map>
// using namespace std;

// int count(int arr[], int n, int num) {  // Fixed function signature
//     map<int, int> mapp;
    
//     for (int i = 0; i < n; i++) {
//         mapp[arr[i]]++;
//     }
    
//     return mapp[num]; // Correct usage
// }

// int main() {
//     int arr[5] = {1, 1, 1, 2, 3};
//     int x = count(arr, 5, 1);
//     int y = count(arr, 5, 3);
//     cout << x << endl << y;
//     return 0;  // Best practice to return 0 in `main`
// }

//question 2 // printing the frequency of the characters

// #include<iostream>
// #include<map>
// using namespace std;

// int count(string s, char x) {  // Fixed function signature
//     map<char, int> mapp;
//     for(int i=0;i<s.size();i++){
//         mapp[s[i]]++;
//     }
//     return mapp[x];
// }

// int main() {
//     string s;
//     getline(cin, s);
//     char m='a';
//     int p=count(s,m);
//     cout<<p;
//     return 0;
// }


// question2 by using array

#include<iostream>
using namespace std;
