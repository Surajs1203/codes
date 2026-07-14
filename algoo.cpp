/*for sorting in cpp we doesnt need to apply the sorting methods 
it just does the sorting by 
sort(a,a+size);
where a is the array
*/

#include<bits/stdc++.h>
using namespace std;
bool comp(pair<int,int> p1, pair<int,int> p2){

    if(p1.second<p2.second) return true;
    if(p1.second>p2.second) return false;  //it will automatically sort it in ascending order .

    //if they are same i.e

    if(p1.first==p2.first) return true;
    return false;

}
void Extra(){
  int a,n;
    vector<int> v= {4,2,7,1};

    sort(a,a+n);   //it sorts in ascending order
    sort(v.begin(),v.end());

    sort(a+2,a+4);  //sorts a subarray

    sort(a,a+n,greater<int>());   //sorts in descending order

    pair<int,int> a[]={{1,2},{2,1},{4,1}};

    /*to sort any group acco to second element -which will be in ASSCENDING order
      ie the second element are same for diff. group then
      sort it in DESCENDING order but acco. to the first term*/
      
      sort(a,a+n,comp);

      int num =7;
      int cnt = __builtin_popcount(num);   //it counts the no. of 1's in binary 
      
      cout << "set bits = " <<cnt << endl;
}

int main(){

    Extra();
    return 0;
}




















    