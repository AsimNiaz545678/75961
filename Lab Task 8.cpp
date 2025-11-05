#include<iostream>
using namespace std;
int main()
{
	int num;
	long long fact=1;
	cout<<"enter a number";
	cin>>num;
	for(int i=1; i<=num; i++)
	{
		cout<<"factorial"<<"="<<fact<<endl;
	}
	return 0;
}