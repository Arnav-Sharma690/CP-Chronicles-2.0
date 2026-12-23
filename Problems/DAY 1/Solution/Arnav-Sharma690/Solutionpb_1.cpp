#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,i,j,o;
    cin>>n;
    o=0;
    int a[n];
    int b[n];
    int c[n];
    //Taking input in a,b
    for(i=0;i<n;i++){
        cin>>a[i];
        if(i>=1&&a[i]>a[i+1]){o=1;} 
        //Above if checks if array a is not sorted 
        //(Ensuring that every element of c and a is not same ).
        c[i]=i+1;
    }
    for(i=0;i<n;i++){
        cin>>b[i];
        if(i>=1&&a[i]<a[i+1]){o=1;}
    }
  // Read permutation b (c starts as 1..n; for n = 2 no third distinct permutation exists).
    if(n==2){cout<<"IMPOSSIBLE"; return 0;}
  // Forward pass (0 to n-3): if c[i] conflicts with a[i] or b[i], swap it with a
// later element c[i+j] that is also valid at position i+j so earlier indices stay valid.
    for(i=0;i<=n-3;i++){
        j=1;
        while(c[i]==a[i]||c[i]==b[i]){
            if(c[i+j]!=a[i]&&c[i+j]!=b[i]){
                swap(c[i+j],c[i]);
            }
            else{j++;}
        }
    }
    // Separate checks for n-2, n-1 are needed because n - 2 and n - 1 lack two later elements
    // Tail fix-up: try swapping the last two elements first; if a conflict remains,
    // scan backward (n-3 down to 0) for an earlier index i where swapping c[n-2] and c[i]
    // leaves both values valid at their new positions.
    if(c[n-2]==a[n-2]||c[n-2]==b[n-2]||c[n-1]==a[n-1]||c[n-1]==b[n-1]){
        swap(c[n-1],c[n-2]);
    if(c[n-2]==a[n-2]||c[n-2]==b[n-2]||c[n-1]==a[n-1]||c[n-1]==b[n-1]){
        if(c[n-2]==a[n-2]||c[n-2]==b[n-2])
        for(i=n-3;i>=0;--i){
            if(c[n-2]!=a[i]&&c[n-2]!=b[i]&&c[i]!=a[n-2]&&c[i]!=b[n-2]){
                swap(c[i],c[n-2]);  break;}
          }
        if(c[n-1]==a[n-1]||c[n-1]==b[n-1])
        for(i=n-3;i>=0;--i){
            if(c[n-1]!=a[i]&&c[n-1]!=b[i]&&c[i]!=a[n-1]&&c[i]!=b[n-1]){
                swap(c[i],c[n-1]);  break;}
          }
      }
    }
    for(i=0;i<n;++i){
        cout<<c[i]<<" ";
    }
    /*Time Complexity O(n): For n-2 elements, we need to check atmost two next elements,
    and for last two elements I scan in reverse atmost 3 elements for each of 2 last elements*/
    //Space complexity O(n): n size three arrays being used
    return 0;
}
