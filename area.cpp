#include<iostream>
#include<string>
using namespace std;
class circle
{
    public:
        int radius,x,y;
        circle(int radius,int x , int y)
        {
            this->radius = radius;
            this->x = x;
            this->y = y;
        }

        float area()
        {
            return radius*radius*3.14;
        }
        float parimeter()
        {
            return 2*3.14*radius;
        }
        void coordinates_display()
        {
            cout<<"x coordinate of the centre is "<<x<<endl;
            cout<<"y coordinate of centre is "<<y<<endl;
        }
        void display()
        {
            cout<<"the area of the given circle is "<<this->area()<<endl;
            cout<<"the parimeter of the given circle is "<<this->parimeter()<<endl;
            this->coordinates_display();
        }
};
class rectangle
{
    public:
        int length,bredth;
        rectangle(int length , int bredth)
        {
            this->length = length;
            this->bredth = bredth;
        }
        int area()
        {
            return length * bredth;
        }
        int perimeter()
        {
            return 2*(length + bredth);
        }
        void display()
        {
            cout<<"the area of this rectangle is "<<this->area()<<endl;
            cout<<"the perimeter of this rectangle is "<<this->perimeter()<<endl;
        }
};
class triangle
{
    public:
        int height,base;
        triangle(int height , int base )
        {
            this->height = height ;
            this -> base = base;
        }
        float area()
        {
            return 0.5*height*base;
        }
        void display()
        {
            cout<<"the area of the triangle is "<<this->area()<<endl;
        }
};
int main()
{
    string shape;
    cout<<"which is the shape you want to look for ??"<<endl;
    // cin.ignore();
    getline(cin,shape);
    if (shape == "circle")
   {
    int x, y, rad;
    cout<<"enter the radius of the circle\n ";
    cin>>rad;
    cout<<"enter the x coordinate of the center of the circle \n";
    cin>>x;
    cout<<"enter the y coordinate of the center of the circle \n";
    cin>>y;
    circle c(rad , x , y);
    c.display();
   }
    else if (shape == "rectangle")
    {
         // rectangle 
    int l , b;
    cout<<"enter the length of the rectangle \n";
    cin>>l;
    cout<<"enter the bredth of the rectangle \n";
    cin>>b;
    rectangle r(l,b);
    r.display();
    }
else if (shape == "triangle")
{
    int h,b;
    cout<<"enter the hright of the triangle ";
    cin>>h;
    cout<<"enter the base length of the trinagle ";
    cin>>b;
    triangle t(h,b);
    t.display();
}else{
    cout<<"invalid shape";
}
   
}