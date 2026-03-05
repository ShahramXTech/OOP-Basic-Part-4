#include<iostream>
#include<cstring>
#include<string>
using namespace std;
class Student{
	char *Sname;
	int *Sgrade;
	int Ng;
	public:
		Student(const char*name,const int*mark,int n)
		{
			Sname=new char[strlen(name)+1];
			strcpy(Sname,name);
			Sgrade=new int[n];
			for(int i=0;i<n;i++)
			{
				Sgrade[i]=mark[i];
			}
			Ng=n;
		}
		Student(const Student &obj)
		{
			cout<<"Shallow copy "<<endl;
			this->Sname=obj.Sname;
			this->Sgrade=obj.Sgrade;
			this->Ng=obj.Ng;
		}
		
		void play()
		{
			cout<<"Name:"<<Sname<<""<<endl;
			cout<<"Grade: "<<endl;
			for(int i=0;i<Ng;i++)
			{
				cout<<Sgrade[i]<<" ";
			}
			cout<<endl;
		}
		void change(int dex,int n)
		{
			if(dex>=0 && dex<n)
			{
				Sgrade[dex]=n;
			}
		}
};
int main()
{
	int mark[3]={20,30,40};
	Student z1("ali",mark,3);
	z1.play();
	Student z2(z1);
	z2.change(0,90);
	z2.play();
	z1.play();
}