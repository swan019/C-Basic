#include <iostream>
#include <map>
#include <unordered_map>

using namespace std;

int main(){

	map<int, string> mMp; // store key , value pairs key is uniq
	mMp[1] = "role";
	mMp[2] = "id";
	
	mMp.insert({4,"age"});

	for(auto &it : mMp){
	    cout << it.first << " :  " << it.second << endl;
	}
	
	unordered_map<int, string> uMp;
	uMp[1] = "role";
	uMp[2] = "id";
	
	for(auto &it : uMp){
	    cout << it.first << " :  " << it.second << endl;
	}
	
	if(mMp.find(2) != mMp.end()){
	    cout << "2 key present in map" << endl;
	}else{
	    cout << "2 key not present in map" << endl;
	}
	if(mMp.find(6) != mMp.end()){
	    cout << "2 key present in map" << endl;
	}else{
	    cout << "6 key not present in map" << endl;
	}

	return 0;
}