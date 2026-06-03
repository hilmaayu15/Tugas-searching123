#include<iostream>
using namespace std;
int main(){
	const int arraySize= 8;
	int target;
	
	int array[arraySize]=
    {23,19,17,15,12,7,6,2};
    int first ,mid,last;
    cout<<"Enter a target to be found :";
    cin>>target;
    first=0;
    last=7;
    while(first<= last){
    	mid=(first + last)/2;
    	if(target< array[mid])
    	{first = mid +1;}
    	else if(target>array[mid])
    	{last = mid -1;}
    	else
    	{first = last + 1;}
	}
	if (target==array[mid])
	{cout<<"target found."<<endl;}
	else
	{cout <<"target not found."<<endl;}
	}
