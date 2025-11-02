#include<iostream>
 class Circle{
    private:
    double radius;

    public:
        Circle() : radius(1.0){}
    Circle(double rad) : radius(rad){}  //construct with custom value
    //deconstruct
    ~Circle(){
        std::cout <<"Circle object destroyed."<<std::endl;
    }
 
    double getRadius() const{
        return radius;
    }
    
    double calculateArea() const{
        return 2*3.14*radius;
    }
};

int main()
{
    Circle area(2.3);

    std::cout<<"Circle properties:"<<std::endl;
    std::cout<<"Area"<<area.calculateArea()<<std::endl;

    return 0;
 
}
    
    




