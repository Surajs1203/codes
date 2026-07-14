/*#include <iostream>
using namespace std;
int main(){
    int x;
    cin >> x ;
    cout<<"the value of x :"<<x;

    return 0;
}*/

// use to include all lib at one ----> #include <bits/stdc++.h>
// int , long , long long , double
// string and getline --only takes the string till the line ends
// char-- for single character

/*#include <iostream>
using namespace std;
int main()
{
    int age;
    cout<<"put the age";
    cin >> age;
    if (age >= 18)
    {
        cout << "eligible to RIDE";
    }
    return 0;
}*/

/*
#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"enter the marks,m:";
    cin>>m;
    if(m<25){
        cout<<"f";
    }
    else if(25>=m && m<=44 ){
        cout<<"e";
    }
    else if(45>=m && m<=49 ){
        cout<<"d";
    }
     else  if(50>=m && m<=59 ){
        cout<<"c";
    }
     else  if(60>=m && m<=79 ){
        cout<<"b";
    }
     else  if(80>=m && m<=100 ){
        cout<<"a";
    }
    return 0;
}
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int day;
    cout << "enter the no.for the resp day (between 1 to 7)";
    cin >> day;
    switch (day)
    {

    case 1:
        cout << "monday";
        break;

    case 2:
        cout << "tuesday";
        break;

    case 3:
        cout << "wednesday";
        break;

    case 4:
        cout << "thursday";
        break;

    case 5:
        cout << "friday";
        break;

    case 6:
        cout << "saturday";
        break;

    case 7:
        cout << "sunday";
        break;

        default:
        cout <<"invalid";

    }
    return 0;
}
    */

//******************************************************************************function*******************************************************************************

/*  #include<iostream>
  using namespace std;
  void printName(){
      cout<<"hello";
  }
  int main(){
      printName();    //non-parameterized

      return 0;
  }
*/

/*

#include <iostream>
using namespace std;
void printName(string name)
{
    cout << "hello" << name;
}
int main()
{
    string name;
    cout<<"write the name";
    cin >> name;

    printName(name); // parameterized

    return 0;
}
    */
//******************************************SUM by fn*********************

/*#include <iostream>
#include <math.h>
using namespace std;
void sum(int a, int b)
{
    int ans = a + b;
    cout << ans;
}
int main()
{
    int a, b;
    cout << "enter the value of a:" ;
    cin>>a;
         cout<< "and the value of b:" ;
    cin >>b;

    sum(a, b);
    return 0;
}
*/

//******************************************MAX by fn*********************

/*#include <iostream>
using namespace std;
int maxx(int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}
int main()
{
    int a, b;
    cout << "enter the value of a:";
    cin >> a;
    cout << "and the value of b:";
    cin >> b;

    int ans =maxx(a, b);
    cout<<ans;
    return 0;
}

*/

//******************************************PASS BY VALUE*********************
/*
#include <iostream>

using namespace std;
void doSomething(string s){
    s[0] ='t';
    cout<<s<<endl;
}
int main()
{
    string s="raj";
    doSomething(s);
    cout << s << endl;
    return 0;
}
*/


//******************************************PASS BY REFERENCE*********************

#include <iostream>

using namespace std;
void doSomething(string &s){   //just this &.
    s[0] ='t';
    cout<<s<<endl;
}
int main()
{
    string s="raj";
    doSomething(s);
    cout << s << endl;
    return 0;
}