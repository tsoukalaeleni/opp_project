#include <iostream>
#include "core.h"



int main(int argc, char* argv[]){
    Position p{3,5};
    ColorLight Color = ColorLight::GREEN;

    std::cout <<"Position"<< p.x<< p.y<<"\n";

    if (Color==ColorLight::RED)
    {std::cout<<"Light is Red";
    }else if(Color== ColorLight::YELLOW){
    std::cout<<"Light is Yellow";
    }else {
    std::cout << "Light: GREEN\n";
    }

};
