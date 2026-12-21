#ifndef CORE_H
#define CORE_H

struct Position{
    int x; // 
    int y;
};

enum class Direction {
    NORTH, //up
    SOUTH, //down
    EAST, //right
    WEST //left
};

enum class ColorLight {
    RED,
    YELLOW,
    GREEN
};

enum class Speed {
    STOPPED,
    HALF_SPEED,
    FULL_SPEED
};





#endif 
