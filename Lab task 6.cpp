#include <iostream>
using namespace std;

class Cylinder
 {
private:
	
    double r; 
    
public:
    void setR(double radius)
	 {
        r=radius;
    }
 friend void displayR(Cylinder x);
};
void displayR(Cylinder x) 
{
    cout<<"Radius of the cylinder: "<<x.r<<endl;
}

int main() {
    Cylinder x1;
    x1.setR(7.99);
    displayR(x1);

    return 0;
}
