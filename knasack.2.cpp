#include <iostream>
using namespace std;
void printValues(int w[],int v[],int n){
	for(int i =0;i<n;i++){
		cout<<w[i]<<" "<<v[i]<<endl;
	}
}
void sort(int w[],int v[],int n){
	for(int i = 0;i<n;i++){
		for(int j =0;j<n-i-1;j++){
			if((v[j]/w[j])>(v[j+1]/w[j+1])){
				int tempw = w[j];
				w[j] = w[j+1];
				w[j+1] = tempw;

				int tempv = v[j];
				v[j] = v[j+1];
				v[j+1] = tempv;
			}
		}
	}
}
int knapshack(int c,int w[],int v[],int n){
	cout<<endl<<"-------before"<<endl;
	printValues(w,v,n);
	sort(w,v,n);
	int rc = c;
	int totalv  = 0;
	for(int i = 0;i<n && rc>0;i++){
		if(w[i]<=rc){
			totalv += v[i];
			rc -= w[i];
		}
	}
	return totalv;
}
int main(){
	int l;
	cout<<"Enter number of items:";
	cin>>l;

	int w[l]= {0};
	int v[l] = {0};
	for(int i=0;i<l;i++){
		cin>>w[i];
		cin>>v[i];
	}
	int cap = 0;
	cout<<"Enter total capacity";
	cin>>cap;
	cout<<"total value :" <<knapshack(cap,w,v,l);

	return 0;
}
