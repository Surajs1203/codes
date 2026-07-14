/*
//counting no. of digits
#include<iostream>
using namespace std;
void digCount(int n){

int cnt=0;
while(n>0){

    cnt +=1;
    n=n/10;

}
cout<<cnt;
}
int main(){
    int n;
    cout<<"enter the value of n: ";
    cin>>n;
    digCount(n);
    return 0;
}


//reversing
#include<iostream>
using namespace std;
void rev(int n){
    int revn=0;
    while(n>0){
        int lastdig= n%10;

        revn=(revn*10)+lastdig;

         n=n/10;
    }
    cout<<revn;

}
int main(){
    int n;
    cout<<"enter the value of n: ";
    cin>>n;
    rev(n);
    return 0;
}


//pallindrome
#include<iostream>
using namespace std;
void rev(int n){
    int N=n;
    int revn=0;
    while(n>0){
        int lastdig= n%10;

        revn=(revn*10)+lastdig;

         n=n/10;
    }
    cout<<revn<<endl;
    if (revn==N){
        cout<<"palindrome";
    }
    else cout<<"not palindrome";

}
int main(){
    int n;
    cout<<"enter the value of n: ";
    cin>>n;
    rev(n);
    return 0;
}



//gcd/hcf
//ARMSTRONG NO.
 //if 24 = 2*2*2 + 4*4*4;then 24 is an armstrong no. .
 //ex. 1634 = 1*1*1*1 + 6*6*6*6 + 3*3*3*3 + 4*4*4*4 =1634 so it is an armstrong no.
 //jitne no. of dig hongi utne no of powers hongi

#include<iostream>
using namespace std;
void armNo(int n){
    int sum=0;
    int N=n;
    while(n>0){
        int lastDig=n%10;
        sum = sum + (lastDig * lastDig * lastDig);
        n=n/10;
    }
    if(N==sum)
    { cout<<"armstrong no.";}
    else
     {cout<<"not an armstrong no.";}
}

int main(){
    int n;
    cout<<"enter the value of n: ";
    cin>>n;
    armNo(n);

    return 0;
}

//divisors
#include <iostream>
using namespace std;
void div(int n)
{
    for (int i = 1; i <= n; i++)
    {

        if (n % i == 0)
            cout << "yesthe given (i) is a divisor" << i << endl;
    }
}

int main()
{
    int n;
    cout << "enter the value of n: ";
    cin >> n;
    div(n);

    return 0;
}

// divisors but shortcut
#include <bits/stdc++.h>

using namespace std;

void div(int n)
{
    vector<int> ls;
    for (int i = 1; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            ls.push_back(i);
            if ((n / i) != i)
            {
                ls.push_back(n / i);
            }
        }
    }
    sort(ls.begin(), ls.end());
    for (auto it : ls)
        cout << it << " ";
}

int main()
{
    int n;
    cout << "enter the value of n: ";
    cin >> n;
    div(n);

    return 0;
}



//prime no.

#include<bits/stdc++.h>
using namespace std;
void prime(int n){
    int cnt=0;
     for (int i=1;i*i<=n;i++){
       
        if(n%i==0){
            cnt++;
             if(n/i !=i){
            cnt++;
        }
        }

     }
  if(cnt==2){
            cout<<"it is a prime no";

        }
        else cout<<"not a prime no.";
       
}
int main(){
    int n;
    cout<<"enter the value of n: ";
    cin>>n;
    prime(n);
    return 0;
}


//gcd
#include<bits/stdc++.h>
using namespace std;
int gcd=1;
void Gcd(int n1,int n2){
   for(int i=1;i<=min(n1,n2);i++){
    if(n1%i==0 && n2%i==0){
        gcd=i;
       
    }
   }   
    cout<<gcd; 
}
int main(){
    int n1,n2;
    cout<<"enter the value of n1: ";
    cin>>n1;
    cout<<"enter the value of n2: ";
    cin>>n2;
    Gcd(n1,n2);
    return 0;
}

abhi tak jo bhi ques karrhe the wo brute force algo se karrhe the to ab hum 
karenge EUCLEDIAN ALGO se 
acco to eucl algo for gcd of 2 nos 
 gcd(a,b)  =   gcd(a-b,b) --where a>b
 ex gcd(20,15)  =  gcd(20-15,15)
                =  gcd(5,15)
 again
    gcd(15,5)   =  gcd(15-5,5)
                =  gcd(10,5)

 again
    gcd(10,5)   =  gcd(10-5,5)
                =  gcd(5,5)
    
 again
    gcd(5,5)   =  gcd(5-5,5)
                =  gcd(0,5)

  now accor to this eucled algo when 1 no becomes 0 then the other becomes the GCD
  
  ALSO TO MAKE IT MORE EFFICIENT 

  a>b
  gcd(a,b)  =  gcd(a%b,b)
  till one of them is 0 and the other is gcd
  */

  #include<bits/stdc++.h>
  using namespace std;

  int main(){
    int a,b;

    cout<<"enter the value of a : ";
    cin>>a;
    cout<<"enter the value of b : ";
    cin>>b;

    while ( a>0 && b>0){
        if(a>b){
            a=a%b;
        }
        else{
            b=b%a;
        }
    }
    if (a==0){
        cout<<"gcd is : "<<b;
    }
    else{
        cout<<"gcd is : "<<a;
    }

return 0;
  
  }
// time complexity for this eucl algo is O(log(phi)(min(a,b)))
