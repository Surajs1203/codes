/*
RECURSION - when a fn calls itself until a specific cond.
segmentation fault- stack overflow- happens when a recursive fn calls itself again and again and due to this the stack becomes full and shows segmentation fault
recursion works as a recursion tree


//PRINT NAME 5 TIMES
#include<iostream>
using namespace std;
int cnt =0;
void rec(){
    if(cnt<5){
      cout<<"SURAJ"<<endl;
      cnt ++;
      rec();
    }
    else {
        return;
    }

}

int main(){
    rec ();
    return 0;
}



//PRINT LINEARLY FROM 1-N
#include<iostream>
using namespace std;
int i =1;
void rec(int N){
    if(i<=N){
        cout<<i<<endl;
        i++;
        rec(N);
    }
    else{
        return;
    }

}

int main(){
    int N;
    cout<<"enter the value of N : ";
    cin>>N;
    rec (N);
    return 0;
}




//PRINT LINEARLY FROM N-1
#include<iostream>
using namespace std;

void rec(int N){
    if(N>0){
        cout<<N<<endl;
        N--;
        rec(N);
    }
    else{
        return;
    }

}

int main(){
    int N;
    cout<<"enter the value of N : ";
    cin>>N;
    rec (N);
    return 0;
}




//PRINT LINEARLY FROM 1-N(using backtracking)
//for backtracking just put the cout after the rec call
#include<iostream>
using namespace std;

void rec(int N){
    if(N>0){

       if(N == 0){
        return;
       }
        rec(N-1);

        cout<<N<<endl;
    }
    else{
        return;
    }

}

int main(){
    int N;
    cout<<"enter the value of N : ";
    cin>>N;
    rec (N);
    return 0;
}



// PRINT LINEARLY FROM N-1
#include <iostream>
using namespace std;

void rec(int i, int N)
{

    if (i > N)
    {
        return;
    }

    rec(i + 1, N);
    cout << i << endl;
}

int main()
{
    int N;
    cout << "enter the value of N : ";
    cin >> N;
    rec(1, N);
    return 0;
}

//------------------------------PARAMETERIZED FN--------------------------------

//PRINT SUM

#include<iostream>
using namespace std;
void fn(int i,int sum){
    if(i<1){
        cout<<sum<<endl;
        return;
    }
    else{
    fn(i-1,sum+i);  //i-- creates problem thats why i-1 works
    }
}
int main(){
    int n;
    cout<<"enter the value of n : ";
    cin>>n;
    fn(n,0);
    return 0;

}


//SUM
#include<iostream>
using namespace std;
int sum(int n){
    if (n==0){
        return 0;

    }
    return n + sum(n-1);
}
int main(){
    int n;
    cout<<"enter the value of n : ";
    cin>>n;
    cout<<sum(n);
    return 0;

}



//FACTORIAL

#include<iostream>
using namespace std;
int fac(int n){
    if (n==0){
        return 1;

    }
    return n * fac(n-1);
}
int main(){
    int n;
    cout<<"enter the value of n : ";
    cin>>n;
    cout<<fac(n);
    return 0;

}



// REVERSE AN ARRAY

#include <iostream>
using namespace std;
void rev(int i, int arr[], int n)
{
    if (i >= n / 2)
    {
        return;
    }
    swap(arr[i], arr[n - i - 1]);
    rev(i + 1, arr, n);
}
int main()
{
    int n;
    cout << "Enter the size of array : ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    rev(0, arr, n);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i];
    }

    return 0;
}
    
*/
#include<iostream>
using namespace std;
bool f(int i,string &s){
    if(i>=s.size() / 2){
        return true;
    }
    if(s[i] !=s[s.size()-i-1]) {
        return false;
    }
    return f(i+1,s);
}
int main(){

    string s = "suns";
    cout<<f(0,s);

    return 0;
}