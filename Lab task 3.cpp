#include<iostream>
#include<string>
using namespace std;
class Library
{
	private:
		double *p;   //p=price
		string *T;   //t=title
	public:
		Library(const string& T,const double& p)
		{
			this->T=new string(T);
			this->p=new double(p);
		}
		~Library()
		{
			delete p;
			delete T;
			cout<<"memory flush"<<endl;
		}
		friend void show(const Library& Lib);
};

void show(const Library &Lib)
{
	cout<<"Book Title : "<<*Lib.T<<" Price : "<<*Lib.p<<endl;
}

int main()
{
	Library Lib1("ILUMINATTI",4505.5);
	show(Lib1);
	Library Lib2("TRAP IN CYCLE",454.55);
	show(Lib2);
	return 0;
}