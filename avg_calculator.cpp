#include<bits/stdc++.h>
using namespace std;
int main() { 
    cout<<"Enter the number of terms : ";
    int n;
    cin>>n;
    double avg = 0;
    cout<<"Enter the numbers : ";
    for(int i = 0; i<n;i++){
        int temp;
        cin>>temp;
        avg += temp;
    }
    cout<<avg/n;
    return 0;
}