#include <iostream>
#include <cstring>
#include "core.h"

using namespace std;

void printHelp(){
cout << " Self --Driving Car Simulation " << endl ;
cout << "Usage : " << endl ;
cout << " −−seed <n> Random seed ( default : currenttime ) " << endl ;
cout << " −−dimX <n> World width ( default : 40) " << endl ;
cout << " −−dimY <n> World he i gh t ( default : 40) " << endl ;
cout << " −−numMovingCars <n> Number o f moving cars ( default : 3 ) " << endl ;
cout << " −−numMovingBikes <n> Number o f moving bikes ( default : 4) " << endl ;
cout << " −−numParkedCars <n> Number o f parked cars ( default : 5 ) " << endl ;
cout << " −−numStopSigns <n> Number o f stop signs ( default : 2 ) " << endl ;
cout << " −−numTraffic Lights <n> Number of trafficlights ( default : 2 ) " << endl ;
cout << " −−simulation Ticks <n> Maximum simulation ticks ( default : 100 ) " << endl ;
cout << " −−minConfidenceThreshold <n> Minimum confidence cut off ( default : 40) " << endl ;
cout << " −−gps <x1 > <y1 > [ x2 y2 . . . ] GPS target coordinates ( required ) " << endl ;
cout << " −−help Show this help message " << endl ;
cout << "Example usage : " << endl ;
cout << " ./ootpproj_2025 −−seed 12 −−dimY 50 −−gps 10 20 32 15 " << endl ;
}

int main(int argc, char* argv[]){

    for(int i=1; i<argc; i++){
        if(strcmp(argv[i],"--help")==0){
            printHelp();
            return 0;
        }
    }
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
