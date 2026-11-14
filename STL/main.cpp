#include<bits/stdc++.h>
using namespace std;
//algorithms containers functions iterators
void explainPair(){
    pair <int, int> p = {1,3};
    cout << p.first << " " << p.second;
    pair <int, pair<int, int>> j = {1, {3, 4}};
    pair <int, int> arr[]= {{1,2}, {2, 5}};

}

void explainVector(){
    vector<int> v;

    v.push_back(1);
    v.emplace_back(2);

    vector<pair<int, int>>vec;
}


void explainQueue(){
    queue<int> q;
    q.push(1);
    q.push(2);
    q.emplace(4);

    q.back() <= 5;

    cout << q.back();
}
