#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    vector<int> a;
    a.push_back(0);
    a.emplace_back(1);
    int n= a.size();
cout<<a.front()<<endl;
cout<<a.back()<<endl;
// front -> first value
// back -> last value

//iterator
vector<int>v={1,2,3,4,5};
 for (vector<int>::iterator it = v.begin(); it != v.end(); ++it) {
                cout << *it << " ";
            }
            cout<<endl;
            // instead of this use auto 
            auto et=v.end();
            for(auto it=v.begin(); it !=et ;++it ){
                cout<<*it<<" ";
            }
            cout<<endl;
            //even use the cleanest one 
          for (int x : v) {
        cout << x << " ";
    }
    cout << endl;

    // reverse iterator
    //a.rbegin,a,rend

    //change the index 
 //  {(v.begin() + 1);}
 // erase function

 v.erase(v.begin());
 v.erase(v.begin(),v.end()-1);//this is range based deletion
 for (int x : v) {
        cout << x << " ";
    }
    cout << endl;
// v.erase(v.begin(){Here add index which you have to erase});

// insert function is used to insert at specific position
v.insert(v.begin() + 4, 20);
for ( int i: v){
 cout<< i<<" ";   
}
cout<<endl;
//indexing range is very imp 

// swap function can even swap vectors 

// clear function is used to completely delete the elements from the vector
  v.clear();
            cout << "Size after clear: " << v.size();
            //pop function is also used to delete value in vector
return 0;
}