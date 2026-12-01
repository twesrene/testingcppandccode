#include<iostream>
#include<cmath>

using namespace std;

class Triangle
{
public:
    int side1;
    int side2;
    int side3;

    void output(){
        int perimeter = side1 + side2 + side3;
        double s = perimeter/2.0;
        double area = sqrt(s*(s-side1)*(s-side2)*(s-side3));

        cout<<"The perimeter is "<<perimeter<<endl;
        cout<<"The area is "<<area<<endl;
    }

};
int main(){
    Triangle t;
    for(int i=1;i<=5;i++){
        cout<<"Enter 3 sides of a triangle: ";
        cin>>t.side1>>t.side2>>t.side3;

        t.output();
    }
    return 0;
}
