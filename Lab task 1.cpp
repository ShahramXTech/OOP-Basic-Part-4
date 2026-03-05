#include<iostream>
#include<string>
#include<cstring>
using namespace std;
class student{
	char* name;
	int * grades;
	int numgrades;
	public:
		student(const char* studname,const int* studgrade,int n)
		{
			name=new char [strlen(studname)+1];
			strcpy(name,studname);
			grades=new int[n];
			for(int i=0;i<n;i++)
			{
				grades[i]=studgrade[i];
			}
			numgrades=n;
		}
		student(student const & other)
		{
			cout<<"Copy constructor called\n";
			name=new char[strlen(other.name)+1];
			strcpy(name,other.name);
			grades=new int[other.numgrades];
			for(int i=0;i<other.numgrades;i++)
			{
				grades[i]=other.grades[i];
			}
			numgrades=other.numgrades;
		}
		void info()
		{
			cout<<"Name: "<<name<<"\n";
			cout<<"Grades:- \n";
			for(int i=0;i<numgrades;i++)
			{
				cout<<grades[i]<<" \n";
			}
		}
		void modify(int indexx,int newgrade)
		{
			cout<<"Values modified\n";
			if(indexx>=0 && indexx<numgrades)
			{
				grades[indexx]=newgrade;
			}
		}
		~student()
		{
			delete[] name;
			delete[] grades;
			cout<<"destructor called\n";
		}
};
int main()
{
	int grades [3]={20,30,40};
	student s("AAA",grades,3);
	s.info();
	student s1=s;
	s1.info();
	s1.modify(0,50);
	s1.info();
}