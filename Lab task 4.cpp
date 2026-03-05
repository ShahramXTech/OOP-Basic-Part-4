#include<iostream>
#include<string>
using namespace std;
class travel{
	float kilom;
	int hour;
	public:

		void input()
		{
			cout<<"Enter kilometer:";
			cin>>kilom;
			cout<<"Enter hour:";
			cin>>hour;
		}
		void show()
		{
			cout<<"Kilometer: "<<kilom<<"\n";
			cout<<"Hour: "<<hour<<"\n";
		}
		void add(const travel &t)
		{
			cout<<"ADDING kilometer: "<<kilom+t.kilom<<"\n";
			cout<<"ADDING Hour: "<<hour+t.hour;
		}
};
int main()
{
	travel t1;
	t1.input();
	t1.show();
	travel t2;
	t2.input();
	t2.add(t1);
}