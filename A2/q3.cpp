#include <iostream>

float point (float ax, float ay, float bx, float by, float cx, float cy){
    return ((bx - ax)*(cy - ay)) - ((by -ay)*(cx - ax));
}

bool lineIntersection(float x0, float y0, float x1, float y1, float x2, float y2, float x3, float y3){

    float d1 = point(x2, y2, x3, y3, x0, y0);
    float d2 = point(x2, y2, x3, y3, x1, y1);
    float d3 = point(x0, y0, x1, y1, x2, y2);
    float d4 = point(x0, y0, x1, y1, x3, y3);

    if(((d1 > 0 && d2 < 0) || (d1 < 0 && d2 > 0)) && ((d3 > 0 && d4 < 0) || (d3 < 0 && d4 > 0))){
        return true;
    }

    return false;

}



int main(){

    bool intersect = lineIntersection(2.0,1.0,-2.0,-1.0,3.0,-3.1,2.5,1.8);
    if(intersect) std::cout << "SegementS Intersect" << std::endl;
    else {std::cout << "SegementS doesn't Intersect" << std::endl;}

    return 0;
}