#include<bits/stdc++.h>
using namespace std;
struct product{
    string name;
    int quantity;
    int unit_price;
};
int main() { 
    cout<<"Welcome to the bill printing program.\nEnter your shop name : ";
    string s;
    getline(cin,s);
    cout<<"Enter the number of products : ";
    int n;
    cin>>n;
    vector<product> shop(n);
    long long total = 0;
    for(int i = 0; i<n;i++){
        cout<<"For product "<<i+1<<" :\nEnter name : ";
        cin>>shop[i].name;
        cout<<"Enter quantity : ";
        cin>>shop[i].quantity;
        cout<<"Enter its unit price : ";
        cin>>shop[i].unit_price;

        total += (shop[i].quantity * shop[i].unit_price);
    }
    cout<<s<<":\nProduct Name\tQuantity\tUnit Price\tSubtotal\n==================================================\n";
    for(int i = 0; i<n;i++){
        cout<<shop[i].name<<'\t'<<shop[i].quantity<<'\t'<<shop[i].unit_price<<'\t'<<shop[i].quantity*shop[i].unit_price<<'\n';
    }
    cout<<"==================================================\nTotal\t\t\t\t\t"<<total;
    return 0;
}