#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;
int main(){

    //creation
   unordered_map <string,int>m;

    //insertion
    pair<string,int> p = make_pair("kush",4);
    m.insert(p);

    //2
    pair<string,int> p2("sharma",6);
    m.insert(p2);

    m["king"] = 2;
    m["king"] = 4;

    cout<<m["king"]<<endl;
    cout<<m.at("kush")<<endl;
     cout<<m.at("sharma")<<endl;
    cout<<m["anushka"]<<endl;
    cout<<m.at("anushka")<<endl;

    //size 
    cout<<m.size()<<endl;
    m.erase("king");
    cout<<m.size()<<endl;
    //to check presence
    cout<< m.count("kush")<<endl;
    cout<< m.count("bro")<<endl;

    // to print all key value pair 
  /*  for(auto i : m){
        cout<<i.first<<" "<<i.second<<endl;
    }
*/
    //iterator 
    unordered_map<string,int> :: iterator it = m.begin();
    while(it != m.end()){
        cout<<it->first <<" "<<it->second<<endl;
        it++;
    }
    return 0;
}