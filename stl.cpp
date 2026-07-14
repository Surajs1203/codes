//containers

//----------------------------------------pair------------------------------------------------------
//pair lies in utility library

/*

#include<bits/stdc++.h>
using namespace std;
void Pair(){
    pair<int,int> p={2,4};

    cout<<p.first<<" "<<p.second<<endl;
}
void Pair2(){
    pair<int,pair<int,int>> p={5,{10,59}};

    cout<<p.first <<" "<<p.second.first<<" "<<p.second.second<<endl;
}
void Pair3(){
    pair<int,int> arr[]={{1,2},{67,89},{786,43}};
    cout<<arr[1].second<<endl;
    cout<<arr[2].first;
} 
int main(){
    Pair();
    Pair2();
    Pair3();
    return 0;
}



//----------------------------------------vector------------------------------------------------------

//we can change the size dynamicallyy 


#include<bits/stdc++.h>
using namespace std;
void vector(){
    vector<int> v; //empty container

    v.push_back(1);   //pushes (1) into that container
    v.emplace_back(2);    // similar to push_back but it is comparatively faster

    vector<pair<int,int>>vec;
    v.push_back({2,3});
    v.emplace_back(2,3);   //here also we donot need to put curly braces

    vector <int> v(5,100);   // it means array of size 5 and 100 at each place-{100,100,100,100,100}
    vector <int> v(5);     //it means array of size 5 with garbage value inside

    vector<int> v1(5,20);
    vector<int> v2(v1);   //it means that v2 contains same as v1 but in diff container

}
int main(){
    vector();
}



//----------------------------------------iterator------------------------------------------------------

//it points to the memoray location where the memory is .

vector<int>::iterator it=v.begin(); //v.begin points at the memory location of the beginning element.
 
it++;
cout<< *(it)<<" ";

it +=2;
cout<<*(it)<<" ";

vector<int>::iterator it=v.end();     //it points to the loc jus after the end.

cout<<v.[0]<< " "<< v.at(0);
cout<<v.back()<< " ";


for(vector<int>::iterator it = v.begin(); it! =v.end;it++){    //it is the for loop for iterators.
    cout<<*(it)<<" ";
}

for(auto it=v.begin();it! =v.end;it++){   //here the longer version of vector is replaced by auto .
    cout<<*(it)<<" ";                     //auto itself identifyies the data type and implements it 

}

for(auto it : v){
    cout<<it<<" ";
}

//now deletion fn 

//let {10,20,30,40}
v.erase(v.begin()+1);      //it delets 20 and now the vector becomes{10,30,40};

//let {10,20,30,40,50}
v.erase(v.begin()+2,v.begin()+4);      //it delets the elements between these 2 positions including the beginning element ecepting the end element and now the vector becomes{10,20,50};-----[begin,end)

//INSERT FUNCTION

//let {10,20,30,40,50}
v.insert(v.begin(),300);   // {300,10,20,30,40,50}


//let {10,20,30,40,50}
v.insert(v.begin()+2,300);   // {10,20,300,30,40,50}


//let {10,20,30,40,50}
v.insert(v.begin()+1,2,300);   // {10,300,300,20,30,40,50}
                               //here the 2 represents teh no. of time and the value is 300


//----------------------------------------LIST------------------------------------------------------
//IMP--insertion in vector is costlier

void list(){
    list<int> ls;
    ls.push_back(2);     //{2}
    ls.emplace_back(4);     //{2,4}

    ls.push_front(5);       //{5,2,4}

    ls.emplace_front();     //{2,4}
    
    //rets functions same as vector
    ///begin,end,insert,size,swap
}


//----------------------------------------DEQUEUE------------------------------------------------------


void dequeue(){
    dequeue<int> dq;
    dq.push_back(2);     //{2}
    dq.emplace_back(4);     //{2,4}

    dq.push_front(5);       //{5,2,4}

    dq.emplace_front();     //{2,4}
    dq.pop_back();       //{2}


    
    //rets functions same as vector
    ///begin,end,insert,size,swap
}



//----------------------------------------STACK(lifo)------------------------------------------------------


stack<int> st;
st.push(1);            //{1}
st.push(2);            //{2,1}
st.push(3);            //{3,2,1}
st.push(4);            //{4,3,2,1}
st.emplace(50)         //{50,4,3,2,1}

cout<<st.top();        //prints 50 bcoz it is the last element went in the stack

st.pop();              //{4,3,2,1}

cout<<st.top();        //prints- 4

cout<< st.size();      //4

cout << st.empty();



//----------------------------------------QUEUE(Fifo)------------------------------------------------------

void queue(){
    queue<int> q;
    q.push(1);           //{1}
    q.push(2);           //{1,2}
    q.emplace(4);        //{1,2,4}

    q.back() +=5;        //{1,2,9}
    cout<< q.front();    //prints 1

    q.pop();             //{2,9}
    cout<< q.front();    //prints 2
}

*/
//----------------------------------------PRIORITY QUEUE------------------------------------------------------

//same as stack but it places in descending order

#include<bits/stdc++.h>
using namespace std;

void PQ(){
  //MAX HEAP
    priority_queue<int> pq;
    pq.push(5);          //{5}
    pq.push(2);          //{5,2}
    pq.push(8);          //{8,5,2}
    pq.emplace(10);      //{10,8,5,2}

    cout << pq.top()<<endl;    //prints 10

    pq.pop();            //{8,5,2}

    cout<<pq.top();      //prints 8


  //MIN HEAP
    priority_queue<int,vector<int>,greater<int>> pq;

    pq.push(5);       //{5}
    pq.push(2);       //{2,5}
    pq.push(8);       //{2,5,8}
    pq.emplace(10);   //{2,5,8,10}

    cout<<pq.top();   //prints 2
}


int main(){

    PQ();
    return 0;
}
/*
//----------------------------------------SET------------------------------------------------------
 
//stores everything in SORTED format  & UNIQUE
//sorted not in linear but in a tree 
#include<bits/stdc++.h>
using namespace std;

void Set(){
    set<int> st;

    st.insert(1);   //{1}
    st.insert(2);   //{1,2}
    st.insert(2);   //{1,2}
    st.insert(5);   //{1,2,5}
    st.insert(3);   //{1,2,3,5}
    
    //{1,2,3,5}
    auto it =st.find(3)   //it returns an iterator which points at 3
    
    //{1,2,3,5}
    auto it = st.find(6)  //it will point at the last element as the 6 is not in the set i.e. it will work as st.end()
    
    st.erase(5);

    int cnt=st.count(1);    //it sees for 1 if present then prints 1 else 0 bcoz it only contains UNIQUE values
    
    //{1,2,3,4,5}
    auto it =st.find(3);
    st.erase(it);           ////{1,2,4,5}
    
    //{1,2,3,4,5}
    auto it1 =st.find(2);
    auto it2 =st.find(5);
    st.erase(it1,it2);       //{1,2,5} erases everything in between
}


//----------------------------------------MULTISET------------------------------------------------------

//SORTED

void mul_set(){
    multiset<int> ms;
    ms.insert(1);    //{1}
    ms.insert(1);    //{1,1}
    ms.insert(1);    //{1,1,1}
    ms.insert(1);    //{1,1,1,1}
    
    ms.erase(1);     //{}empty set bcoz it deletes every 1

    int cnt = ms.count(1);    //prints = 4

    ms.erase(ms.find(1));     //{1,1,1} it delets only the first 1 bcoz ms.find points to the iterator which means the location and loc for each 1 is diff


    ms.erase(ms.find(1),ms.find(1)+1);     //{ 1 } -{st , end}
}


//----------------------------------------UNORDEREDSET------------------------------------------------------
//UNORDERED BUT UNIQUE

void uset(){
    unordered_set<int> st;

    //all the above operation works except upper bound and lower bound
}

//----------------------------------------MAP------------------------------------------------------
//STORES AS  {KEY,VALUE}
//unique key and sorted

void map(){
    map<int,int> mpp;

    map<int,pair<int,int>> mpp
    map<pair<int,int>,int> mpp;

}

//----------------------------------------MULTIMAP------------------------------------------------------

//same as map it can store duplicate keys &sorted

int main(){

    return 0;
}

*/