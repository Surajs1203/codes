/*

//--------------------------------PATTERN-1-------------------------------
if m=3
   n=2
   **
   **
   *
   *
   *
  #include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"enter the value of rows,m:";
    cin>>m;
    cout<<"enter the value of rows,n:";
    cin>>n;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<"*" ;
        }
         cout<< endl;
    }
    return 0;
}


//--------using fn---------
#include<iostream>
using namespace std;
void pattern(int m,int n){
     for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<"*" ;
        }
         cout<< endl;
    }
}
int main(){
    int m,n;
    cout<<"enter the value of rows,m:";
    cin>>m;
    cout<<"enter the value of rows,n:";
    cin>>n;
    pattern(m,n);


    return 0;
}


//--------------------------------PATTERN-2-------------------------------
*
**
***
****
*****
m=5
n=5




#include<iostream>
using namespace std;
void pattern(int m){
     for(int i=0;i<m;i++){
        for(int j=0;j<=i;j++){
            cout<<"*" ;
        }
         cout<< endl;
    }
}
int main() {
    int m;
    cout<<"enter the value of rows,m:";
    cin>>m;

    pattern(m);

    return 0;
}

//--------------------------------PATTERN-3-------------------------------
1

12

123

1234

12345




#include<iostream>
using namespace std;
void pattern(int m){
    for(int i=1;i<=m;i++){
        for(int j=1;j<=i;j++){
            cout<<j ;
        }
         cout<< endl;
    }
}
int main() {
    int m;
    cout<<"enter the value of rows,m:";
    cin>>m;

    pattern(m);

    return 0;
}

//--------------------------------PATTERN-4-------------------------------

1

22

333

4444

55555


#include<iostream>
using namespace std;
void pattern(int m){
    for(int i=1;i<=m;i++){
        for(int j=1;j<=i;j++){
            cout<<i ;
        }
         cout<< endl;
    }
}
int main() {
    int m;
    cout<<"enter the value of rows,m:";
    cin>>m;

    pattern(m);

    return 0;
}

//--------------------------------PATTERN-5-------------------------------

*****

****

***

**

*




#include<iostream>
using namespace std;
void pattern(int m){
    for(int i=1;i<=m;i++){
        for(int j=m;j>=i;j--){
            cout<<"*" ;
        }
         cout<< endl;
    }
}
int main() {
    int m;
    cout<<"enter the value of rows,m:";
    cin>>m;

    pattern(m);

    return 0;
}


//--------------------------------PATTERN-6-------------------------------

12345

1234

123

12

1



#include<iostream>
using namespace std;
void pattern(int m){
    for(int i=1;i<=m;i++){
        for(int j=m;j>=i;j--){
            cout<<j ;
        }
         cout<< endl;
    }
}
int main() {
    int m;
    cout<<"enter the value of rows,m:";
    cin>>m;

    pattern(m);

    return 0;
}

//--------------------------------PATTERN-7-------------------------------

n=5
    *
   ***
  *****
 *******
*********

#include <iostream>
using namespace std;
void pattern(int n)
{

    for (int i = 0; i < n; i++)
    {
        //space
        for(int j=0;j<n-i-1;j++){


        cout<<" ";

        }
        //star


        for(int k=0;k<2*i+1;k++){
            cout<<"*";
        }
        cout<< endl;


    }
    cout << endl;
}
int main()
{
    int n;
    cin >> n;
    pattern(n);
    return 0;
}

//--------------------------------PATTERN-8-------------------------------

for n=5
 *********
  *******
   *****
    ***
     *

#include <iostream>
using namespace std;

void pattern(int n){
    for (int i=0;i<n;i++){
        //space
        for(int j=0;j<=i;j++){
            cout<<" ";

        }
        for(int k=0;k<2*(n-i)-1;k++){
            cout<<"*";
        }


            cout<<endl;



    }
}

int main()
{
    int n;
    cin >> n;
    pattern(n);
    return 0;
}

//--------------------------------PATTERN-9-------------------------------


for n=5
    *
   ***
  *****
 *******
*********
*********
 *******
  *****
   ***
    *

#include <iostream>
using namespace std;

void pattern1(int n)
{

    for (int i = 0; i < n; i++)
    {
        //space
        for(int j=0;j<n-i-1;j++){


        cout<<" ";

        }
        //star


        for(int k=0;k<2*i+1;k++){
            cout<<"*";
        }
        cout<< endl;


    }

}

void pattern2(int n){
    for (int i=0;i<n;i++){
        //space
        for(int j=0;j<i;j++){
            cout<<" ";

        }
        for(int k=0;k<2*(n-i)-1;k++){
            cout<<"*";
        }


            cout<<endl;



    }
}


int main()
{
    int n;
    cin >> n;
    pattern1(n);
    pattern2(n);
    return 0;
}

//--------------------------------PATTERN-11-------------------------------

for n=5
*
**
***
****
*****
*****
****
***
**
*



#include <iostream>
using namespace std;

void pattern1(int n){
    for (int i=0;i<n;i++){
        for (int j=0;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
void pattern2(int n){
    for (int i=n;i>0;i--){
        for( int j=0;j<=i-1;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

int main()
{
    int n;
    cin >> n;
    pattern1(n);
    pattern2(n);
    return 0;
}


//--------------------------------PATTERN-12-------------------------------

for n=5
*
**
***
****
*****
****
***
**
*



#include <iostream>
using namespace std;

void pattern(int n){
    for (int i=0;i<=2*n-1;i++){
        int stars=i;
           if(i>n){
            stars=2*n-i;
           }

        for (int j=0;j<stars;j++){
            cout<<"*";
        }
        cout<<endl;

    }
}

int main()
{
    int n;
    cin >> n;
    pattern(n);
    return 0;
}


//--------------------------------PATTERN-13-------------------------------

for n=5
1
01
101
0101
10101


#include<iostream>
#include<math.h>
using namespace std;
void pattern(int m){
     for(int i=0;i<m;i++){
        int start=1;
        if(i%2 ==0){
            start=1;
        }
        else{
            start=0;
        }
        for (int j=0;j<=i;j++){
            cout<<start;
            start=1-start;
        }
        cout<<endl;

    }
}
int main() {
    int m;
    cout<<"enter the value of rows,m:";
    cin>>m;

    pattern(m);

    return 0;
}

//--------------------------------PATTERN-14-------------------------------
for n=4

1      1
12    21
123  321
12344321

#include <iostream>
using namespace std;
void pattern(int n)
{
    for (int i = 1; i <= n; i++)
    {

        //increasing number
        for (int m = 1; m <= i; m++)
        {
            cout << m;
        }
        // space
        for (int j = 1; j <= 2 * n - 2 * i; j++)
        {
            cout << " ";
        }
        //decreasing number
        for (int k = i; k >= 1; k--)
        {
            cout << k;
        }
        cout << endl;
    }
}
int main()
{
    int m;
    cout << "enter the value of rows,m:";
    cin >> m;

    pattern(m);

    return 0;
}

//--------------------------------PATTERN-15-------------------------------

for n=5

1
2 3
4 5 6
7 8 9 10
11 12 13 14 15

#include <iostream>
using namespace std;
void pattern(int n){
    int num=1;
     for(int i=0;i<=n;i++){
        for (int j=1;j<=i ;j++){
            cout<<num<<" ";
            num +=1;
        }
         cout<<endl;
     }

}
int main()
{
    int m;
    cout << "enter the value of rows,m:";
    cin >> m;

    pattern(m);

    return 0;
}
//--------------------------------PATTERN-16-------------------------------

for n=5

A
A B
A B C
A B C D
A B C D E
A B C D E F


#include <iostream>
using namespace std;
void pattern(int n){
    int num=1;
     for(int i=0;i<=n;i++){
        for (char ch ='A' ; ch<='A' + i ; ch++){
            cout<<ch<<" ";

        }
         cout<<endl;
     }

}
int main()
{
    int m;
    cout << "enter the value of rows,m:";
    cin >> m;

    pattern(m);

    return 0;
}


//--------------------------------PATTERN-17-------------------------------
for n=5
A B C D E
A B C D
A B C
A B
A
#include <iostream>
using namespace std;
void pattern(int n){
    int num=1;
     for(int i=0;i<=n;i++){
        for (char ch ='A' ; ch<='A' + (n-i-1) ; ch++){
            cout<<ch<<" ";

        }
         cout<<endl;
     }

}
int main()
{
    int m;
    cout << "enter the value of rows,m:";
    cin >> m;

    pattern(m);

    return 0;
}


//--------------------------------PATTERN-18-------------------------------
for n=5
A
B B
C C C
D D D D
E E E E E
F F F F F F

#include <iostream>
using namespace std;
void pattern(int n){

     for(int i=0;i<=n;i++){
        char ch ='A'+i;
        for (int j=0;j<=i;j++){
            cout<<ch<<" ";

        }
         cout<<endl;
     }

}
int main()
{
    int n;
    cout << "enter the value of rows,n:";
    cin >> n;

    pattern(n);

    return 0;
}

//--------------------------------PATTERN-19-------------------------------
for n= 5
    A
   ABC
  ABCDE
 ABCDEFG
ABCDEFGHI

#include <iostream>
using namespace std;
void pattern(int n){
    for( int i=1;i<=n;i++){
        char ch= 'A' ;

        for ( int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for( int k=1;k<=2*i-1;k++){
            cout<<ch;
            ch +=1;

        }
         for ( int j=1;j<=n-i;j++){
            cout<<" ";
        }

        cout <<endl;

    }
}
int main()
{
    int n;
    cout << "enter the value of rows,n:";
    cin >> n;

    pattern(n);

    return 0;
}

//--------------------------------PATTERN-20-------------------------------

for n=5
    A    
   ABA   
  ABCBA  
 ABCDCBA 
ABCDEDCBA

#include <iostream>
using namespace std;
void pattern(int n)
{
    for (int i = 1; i <= n; i++)
    {
        char ch = 'A';

        for (int j = 1; j <= n - i; j++)
        {
            cout << " ";
        }
        for (int k = 1; k <= 2 * i - 1; k++)
        {

            cout << ch;
            if (k < i)
            {
                ch++;
            }
            else
            {
                ch--;
            }
        }
        for (int j = 1; j <= n - i; j++)
        {
            cout << " ";
        }

        cout << endl;
    }
}
int main()
{
    int n;
    cout << "enter the value of rows,n:";
    cin >> n;

    pattern(n);

    return 0;
}

//--------------------------------PATTERN-21-------------------------------


for n=5
**********
****  ****
***    ***
**      **
*        *
#include <iostream>
using namespace std;
void pattern(int n){
    for ( int i=1;i<=n;i++){
        for (int j=1;j<=n-i+1;j++){
            cout<<"*";
        }
        for (int k=1;k<2*i-1;k++){
            cout<<" ";
        }
        for (int m=1;m<=n-i+1;m++){
            cout<<"*";
        }
         cout<<endl;
    }
   
}
int main()
{
    int n;
    cout << "enter the value of rows,n:";
    cin >> n;

    pattern(n);

    return 0;
}


for n=5
*        *
**      **
***    ***
****  ****
**********
#include <iostream>
using namespace std;
void pattern(int n){
    for ( int i=1;i<=n;i++){
        for (int j=1;j<=i;j++){
            cout<<"*";
        }
        for (int k=1;k<=2*(n-i);k++){
            cout<<" ";
        }
        for (int m=1;m<=i;m++){
            cout<<"*";
        }
         cout<<endl;
    }
   
}
int main()
{
    int n;
    cout << "enter the value of rows,n:";
    cin >> n;

    pattern(n);

    return 0;
}


for n=5
**********
****  ****
***    ***
**      **
*        *
*        *
**      **
***    ***
****  ****
**********


#include <iostream>
using namespace std;
void pattern1(int n){
    for ( int i=1;i<=n;i++){
        for (int j=1;j<=n-i+1;j++){
            cout<<"*";
        }
        for (int k=1;k<2*i-1;k++){
            cout<<" ";
        }
        for (int m=1;m<=n-i+1;m++){
            cout<<"*";
        }
         cout<<endl;
    }
   
}
void pattern2(int n){
    for ( int i=1;i<=n;i++){
        for (int j=1;j<=i;j++){
            cout<<"*";
        }
        for (int k=1;k<=2*(n-i);k++){
            cout<<" ";
        }
        for (int m=1;m<=i;m++){
            cout<<"*";
        }
         cout<<endl;
    }
   
}
int main()
{
    int n;
    cout << "enter the value of rows,n:";
    cin >> n;

    pattern1(n);
    pattern2(n);

    return 0;
}

*/
#include <iostream>
using namespace std;
void pattern(int n){
    for ( int i=1;i<=n;i++){
        for (int j=1;j<=n-i+1;j++){
            cout<<"*";
        }
        for (int k=1;k<2*i-1;k++){
            cout<<" ";
        }
        for (int m=1;m<=n-i+1;m++){
            cout<<"*";
        }
         cout<<endl;
    }
   
}

int main()
{
    int n;
    cout << "enter the value of rows,n:";
    cin >> n;

    pattern(n);
    

    return 0;
}
