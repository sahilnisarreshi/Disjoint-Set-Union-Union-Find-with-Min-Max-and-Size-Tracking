#include<iostream>
#include<vector>
using namespace std ;

int Find(vector<int>& parent,int x){
// this method returns which group/cluster x belongs to
    return parent[x]=(parent[x]=x)? x : Find(parent,parent[x]);
}
void Union(vector<int>& parent,vector<int>& rank,vector<int>& sz,vector<int>& Minimal,vector<int>& Maxima; a,int b ){
    a = Find(parent,a);
    b = Find(parent,b);
    if(rank[a]>=rank[b]){
        rank[a]++;
        parent[b]=a;
        sz[a]+=sz[b];
        Minimal[a]= min(Minimal[a],Minimal[b]);
        Maximal[a]= max(Maximal[a],Maximal[b]);
    }
    else{
        rank[b]++;
        parent[a]=b;
        sz[b]+=sz[a];
        Minimal[b]= min(Minimal[a],Minimal[b]);
        Maximal[b]= max(Maximal[a],Maximal[b]);
    }
}
int main()
{
    int n,m;
    cout<<"no of elemnets"<<endl;
    cin>>n; 
    cout<<"number of quries: "<<endl;
    cin>>m;
    vector<int> parent(n+1); // 0 based indexing
    vector<int> rank(n+1,0); // initially rank is 0
    vector<int> sz(n+1,1);
    vector<int> Minimal(n+1);
    vector<int> Maximal(n+1);
    for(int i = 0;i<=n;i++){
        parent[i] = Minimal[i]=Maximal[i]=i;
    }
    while(m--){
        string str;
        cout<<"enter your query";
        cin>>str;
        if(str=="union"){
            int x,y;
            cin>>x>>y;
            Union(parent,rank,sz,Minimal,Maximal,x,y);
        }
        else{
            int x;
            cin>>x;
            cout<<Minimal[x]<<" "<<Maximal[x]<<" "<<Maximal[x]<<" "<<sz[x]<<endl;
        }
    }
    return 0;
}