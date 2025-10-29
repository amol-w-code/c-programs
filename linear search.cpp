#include<iostream>
using namespace std;

int main(){
    int arr[] = {1,2,4,5,6};
    int n =5;
    int ans=0;
    int count_odd =0;
    int count_even =0;
    // for(int i=0;i<n;i++){
    //     arr[i]=arr[i]*arr[i];
        

    // }
    
    for(int i=0;i<n;i++){
        if(i%2!=0)
        {
            count_odd++;
        }
        else{
            count_even++;
            
        }
    }
     cout<<count_odd<<endl; 
     cout<<count_even<<endl; 
      


}