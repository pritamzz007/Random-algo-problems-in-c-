#include <bits/stdc++.h>
using namespace std;
int print_factors(int n){
    vector<int> v;
    for (int i=1;i*i<n;i++){
        if(n%i==0){
            v.emplace_back(i);
            if(n/i!=i)
                v.emplace_back(n/i);
        }
    }
    sort(v.begin(),v.end());
    for(auto it:v){
        cout<<it<<" ";
    }
    return 0;
    
    
}
int main(){
    int a;
    cout<<"enter a number to find its divisors: ";
    cin>>a;
    print_factors(a);
    
    return 0;
}
