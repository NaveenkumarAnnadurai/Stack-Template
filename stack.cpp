#include<iostream>
using namespace std;
#define size 5
template<class T>
class Stack
{
	public:
		int top;
		Stack(){ top=-1;}
		static int count;
		T stk[size];
		void push();
		void pop();
		void display();
};

template<class T>
int Stack<T>::count=0;

	template <class T>
void Stack<T>::push()
{
	if(top>=size-1)
	{
		cout<<"\033[31;5m***************************"<<endl;
		cout<<"Stack Overflow"<<endl;
		cout<<"***************************\033[0m"<<endl;
		return;
	}
	cout<<"Enter the data"<<endl;
	cin>>stk[++top];
}
	template<class T>
void Stack<T>::pop()
{
	if(top<=-1)
	{
		cout<<"\033[31;5m***************************"<<endl;
		cout<<"Stack Underflow"<<endl;
		cout<<"***************************\033[0m"<<endl;
		return;
	}
	cout<<"***************************"<<endl;
	cout<<"Deleted : "<<stk[top--]<<endl;
	cout<<"***************************"<<endl;
}
	template<class T>
void Stack<T>::display()
{
	if(top<=-1)
	{
		cout<<"\033[31;5m***************************"<<endl;
		cout<<"Stack Empty"<<endl;
		cout<<"***************************\033[0m"<<endl;
		return;
	}
	int i;
	cout<<"***************************"<<endl;
	for(i=0; i<=top; i++)
		cout<<stk[i]<<' ';
	cout<<"\n***************************"<<endl;
}
	template<class FUN>
void fun(FUN &t)
{
	int c;
	if(t.top!=-1)
	{
		int c;
		cout<<"\033[35;1m1.Continue old stack     2.New stack\033[0m"<<endl;
		cin>>c;
		switch(c)
		{
			case 1:break;
			case 2:t.top=-1;
			       break;
			default:cout<<"\033[31;5mInvalid option\033[0m"<<endl;
		}
	}
	while(1)
	{
		cout<<"\033[35;1m1.Push   2.Pop    3.Display   4.Main_menu\033[0m"<<endl;
		cin>>c;
		switch(c)
		{
			case 1:t.push();
			       break;
			case 2:t.pop();
			       break;
			case 3:t.display();
			       break;
			case 4:return;
defualt:cout<<"\033[31;5mInvalid option\033[0m"<<endl;
		}
	}
}
int  main()
{
	int top=-1;
	Stack<int> s1;
	Stack<char> s2;
	Stack<float> s3;
	Stack<double> s4;
	Stack<string> s5;
	int op;
	while(1)
	{
		cout<<"\n\033[33;1m-------STACK USING TEMPLATE-------\033[0m"<<endl;
		cout<<"\033[35;1m1.Int    2.Char   3.Float     4.Double   5.String    6.Exit \033[0m"<<endl;
		cout<<"Enter the option : ";
		cin>>op;
		switch(op)
		{
			case 1:cout<<"Int stack application ready to use"<<endl;
			       fun(s1);
			       Stack<int>::count=0;
			       break;
			case 2:cout<<"Char stack application ready to use"<<endl;
			       fun(s2);
			       Stack<int>::count=0;
			       break;
			case 3:cout<<"Float stack application ready to use"<<endl;
			       fun(s3);
			       Stack<int>::count=0;
			       break;
			case 4:cout<<"Double stack application ready to use"<<endl;
			       fun(s4);
			       Stack<int>::count=0;
			       break;
			case 5:cout<<"String stack application ready to use"<<endl;
			       fun(s5);
			       Stack<int>::count=0;
			       break;
			case 6:exit(0);	
			default:
			       (Stack<int>::count)++;
			       if(Stack<int>::count==1)
			       {
				       cout<<"\033[31mPlease read the options carefully\033[0m"<<endl;
			       }
			       if(Stack<int>::count==2)
			       {
				       cout<<"\033[31mLast chance please take care\033[0m"<<endl;
			       }
			       if(Stack<int>::count==3)
			       {
				       cout<<"\033[31mThanks for using our application.Please read the manual and come back properly\033[0m"<<endl;
				       exit(0);
			       }
		}
	}
}

