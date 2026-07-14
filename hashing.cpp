/*
assume we need to find the no of time a digit appers in an array 
then we can simply write a fn and calculate it but the time complexity 
it will be having will be 
(no of elemts in an array *how many time the loop runs)
which will become very large like 1 -2 minutes and can be more 
which is a very large time for a code to execute

---------------HASHING----------------
-prestoring and fetching
we create a new hash array in which we store the count of the no.s


*/


#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter The Size Of Array: ";
    cin>>n;
    int arr[n];
    for(int i=1;i<n;i++){
        cin>>arr[i];
    }

    int hash[13]={0};
    for(int i=0;i<n;i++){
        hash[arr[i]] +=1;

    }

    int q;
    cin>>q;
    while(q--){
        int number;
        cin>>number;
        cout <<hash[number]<<" "<<endl;
    }

    return 0;
}

//inside main max array which can be made is 10^6
//but globally i.e. just after the using namespave std  it could also be 10 ^7