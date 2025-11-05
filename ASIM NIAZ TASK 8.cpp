#include<iostream>
using namespace std;
int main()
{
	int choice;
	do
	{
		cout<<"simple mean"<<endl;
		cout<<"1, say hello"<<endl;
		cout<<"2, show a number"<<endl;
		cout<<"3, exit"<<endl;
		cout<<"enter your choice";
		cin>>choice;
		switch(choice)
		{
			case 1:
			cout<<"hello user"<<endl;
			break;
			case 2:
			cout<<"the number is 15"<<endl;
			break;
			case 3:
			cout<<"exiting the program, goodbye"<<endl;
			break;
			defult:
			cout<<"invalid choice! please try again"<<endl;
			break;
		}
	}
	 while(choice|=3);
        return 0;
}