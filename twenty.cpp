// Find the area of triangle and square using constructor

#include<iostream>
using namespace std;

class triangle{
    float base, height;

    public:
    triangle(float b, float h){
        base = b;
        height = h;
    }

    void area(){
        cout<<"Area of triangle : "<<0.5*base*height<<endl;
    }};
    
class square{
    float side;
    
    public:
    square(float s){
        side = s;
    }

    void area(){
        cout<<"Area of square: "<<side*side<<endl;
    }
};    

int main(){
    triangle tr(25,2);
    square sq(7);

    tr.area();
    sq.area();

    return 0;
}