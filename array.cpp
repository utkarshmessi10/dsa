// 1) finding largest element in array
// 2) finding second largest
// 3) check if the array is sorted
// 4) remove duplicates from array

// 1) finding largest element

        //brute force
    /*  #include<iostream>
        #include<vector>
        #include<algorithm>
        using namespace std;

        void max(vector<int>&vt){
            sort(vt.begin(), vt.end());
            cout<<vt.back();
        }
        int main(){
            vector<int>vt={7,8,1,3,4};
            max(vt);
            return 0;
        }
    */
        //optimal approach
    /*
        #include<iostream>
        #include<vector>
        #include<algorithm>
        using namespace std;
        int max(int arr[],int n){
            int largest=arr[0];
            for(int i=1;i<n;i++){
                if(arr[i]>largest){
                    largest=arr[i];
                }
            }
            return largest;
        }
        int main(){
            int arr[]={7,8,9,9,9,1,2,3};
            int x=max(arr,8);
            cout<<x;
            return 0;
      }
    */

//  2) finding second largest

    //brute force
    /*
    #include<iostream>
        #include<vector>
        #include<algorithm>
        using namespace std;

        void sec_max(vector<int>&vt){
            sort(vt.begin(), vt.end());
            int largest = vt.back();
            int i=vt.size()-1;
            while(i>=0){
                if(vt[i]!=largest){
                    break;
                }
                i--;
            }
            cout<<vt[i];

        }
        int main(){
            vector<int>vt={7,8,8,3,4,8,6};
            sec_max(vt);
            return 0;
        }
    */
    
    //optimal approach using 2 ptr
    /*
    #include<iostream>
    #include<vector>
    #include<limits.h>
    using namespace std;
    void sec_max(int arr[],int n){
        int largest=INT_MIN;
        int sec_largest=INT_MIN;
        for(int i=0;i<n;i++){
            if(arr[i]>largest){
                sec_largest=largest;
                largest=arr[i];
            }
            else if(arr[i]<largest){
                if(arr[i]>sec_largest){
                    sec_largest=arr[i];
                }
            }
        }
        cout<<sec_largest;
    }
    int main(){
        int arr[]={7,8,8,3,4,8,6};
        sec_max(arr,7);
        return 0;
    }
    */

// 3) check if the array is sorted
    /*
    #include<iostream>
    #include<vector>
    #include<algorithm>
    using namespace std;

    bool cc(vector<int>&vt){
        bool ans=true;
        for (int i = 1; i < vt.size(); i++)
        {
            if(vt[i]>=vt[i-1]){
                ans=true;
            }else{
                return false;
            }
        }
        return ans;
    }
    int main(){
        vector<int>vt={1,2,3,4,5,6,8,0};
        cout<<cc(vt);
        return 0;
    }
    */

// 4) removing duplicates

    //brute force
    /*
    #include<iostream>
    #include<set>
    #include<algorithm>
    #include<vector>
    using namespace std;
    
    void r_duplicate(int arr[],int n){
        set<int>st;
        for(int i=0;i<n;i++){
            st.insert(arr[i]);
        }
        vector<int>vt;
        int i=0;
        for(int val : st){
            vt.push_back(val);
        }
        for(int i=0;i<vt.size();i++){
            cout<<vt[i];
        }
    }
    int main(){
        int arr[]={1,2,1,1,2,3,4,4,5,6,7,3};
        r_duplicate(arr,12);
        return 0;
    }
    */
    
    //optimal approach
    /*
    #include <iostream>
    using namespace std;
    
    void re_dup(int arr[], int n) {
        if (n == 0) return;
    
        int i = 0;
        for (int j = 1; j < n; j++) {
            if (arr[i] != arr[j]) {
                arr[++i] = arr[j];
            }
        }
        for (int k = 0; k <= i; k++) {
            cout << arr[k] << " ";
        }
        cout << endl;
    }
    
    int main() {
        int arr[] = {1, 1, 1, 2, 3, 4, 4, 5, 6, 7, 7};
        int size = sizeof(arr) / sizeof(arr[0]);
        re_dup(arr, size);
        return 0;
    }
    */

// q-5) rotation in array