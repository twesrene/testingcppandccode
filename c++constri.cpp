#include<iostream>
#include<cmath>

using namespace std;

class Triangle
{
public:
    int side1;
    int side2;
    int side3;

    Triangle(int s1, int s2, int s3) {     
        side1 = s1;
        side2 = s2;
        side3 = s3;
    }

    void output(){
        int perimeter = side1 + side2 + side3;
        double s = perimeter/2.0;
        double area = sqrt(s*(s-side1)*(s-side2)*(s-side3));

        cout<<"The perimeter is "<<perimeter<<endl;
        cout<<"The area is "<<area<<endl;
    }

};
int main(){
    int a, b, c;  
    cout << "Enter the three sides of the triangle: ";
    cin >> a >> b >> c;

    Triangle t(a, b, c);
    t.output();

    return 0;
}
