#include<iostream>
using namespace std;
class shoppingcart{
	int count;
	double price;
	public:
		shoppingcart(int count,double price)
		{
			this->count=count;
			this->price=price;
		}
		void add(int t, double p)
		{
			count+=t;
			price+=(t*p);
			cout<<"Price added: "<<p<<" Item count: "<<t<<endl;
		}
		~shoppingcart()
		{
			cout<<"Average price per item: "<<price/count<<endl;
			cout<<"Destructor called!\n"<<endl;
		}
};
int main()
{
	shoppingcart s1(3,66.77);
	cout<<"Adding item:";
	s1.add(5,65.88);
}