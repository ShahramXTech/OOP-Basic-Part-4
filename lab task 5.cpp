#include <iostream>
using namespace std;
class Room
 {
private:
    double w; 
    
public:
    void setWidth(double x) {
        w=x;
    }
    friend void show(Room r);
};
void show(Room r) 
{
    cout<<" Total Width of the room : "<<r.w<<endl;
}
int main()
{
    Room r;

    r.setWidth(34.34);
    show(r);

    return 0;
}
