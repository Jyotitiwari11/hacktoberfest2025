#include<iostream>
using namespace std;

int binary(int arr[],int n,int key){
    int l=0;
    
    int r=n-1;
    while(l<=r){
     int  mid=(l+r)/2;
     if(key==arr[mid]){
        return mid;
     }
     else if(key<arr[mid]){
        r=mid-1;

     }
     else{
        l=mid+1;
     }
    }
    return 0;

}

int main(){
    int n;
    cin>>n;
    int key;
    cin>>key;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int k=binary(a,n,key);
    cout<<k;
    
    return 0;
}
