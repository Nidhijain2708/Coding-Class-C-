// cycleDetectionDfs.cpp
// cycleDetectionGraphs.cpp
#include<iostream>
#include<vector>
#include<unordered_map>
#include<list>
#include<queue>
using namespace std;
template<typename T>
class Graph{
public:
	unordered_map<T,list<T>> adj;
	void addEdge(T u, T v,bool bidir = true){
		adj[u].push_back(v);
		if(bidir){
			adj[v].push_back(u);
		}
	}
	
	bool isCyclicDFS(T node,unordered_map<T,bool> &visited,unordered_map<T,T> &parent){
		visited[node]=true;
		for(auto ch: adj[node]){
			if(!visited[ch]){
				parent[ch] = node;
				bool isCyclic =  isCyclicDFS(ch,visited,parent);
				if(isCyclic) return true;
			}
			else{
				if(ch!=parent[node]) return true;
			}
		}
		return false;

	}
	bool cyclePresent(){
		unordered_map<T,bool> visited;
		unordered_map<T,T> parent;
		for(auto n : adj){
			if(!visited[n.first]){
				parent[n.first] = n.first;
				bool ans = isCyclicDFS(n.first,visited,parent);
				if(ans) return true;
			}
		}
		return false;

	}
	
};
int main(){

	Graph <int> g;
	g.addEdge(0,1);
	g.addEdge(0,2);
    g.addEdge(3,2);
	g.addEdge(3,1);

    //cycle present on undirected graph using bfs
	if(g.cyclePresent()){
		cout<<"cycle present \n";
	}
	else{
		cout<<"not present";
	}


	return 0;
}