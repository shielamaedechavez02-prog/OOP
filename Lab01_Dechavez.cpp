#include<iostream>
using namespace std;
   swap(int *c,int *s){
		*c=*c+*s;
		*s=*c-*s;
		*c=*c-*s;
          }
main(){
	int x =10;
	int y =20;
	cout<<"Before Swapping:"<<endl;
	cout<<"x="<<x<<endl;
	cout<<"y="<<y<<endl;
	
	swap (&x ,&y);
	
	cout<<"After Swapping:"<<endl;
	cout<<"x="<<x<<endl;
	cout<<"y="<<y<<endl;
		
	return 0;
}

