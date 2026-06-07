#include <iostream>
#include <cmath>

double dist_between_r1r2 (double d1, double theta1, double d2, double theta2, double e1, double phi1, double e2, double phi2){

    // R1 frame respective to sensor positions 
    double sensor1_x = d1 * cos(theta1);
    double sensor1_y = d1 * sin(theta1);
    double sensor2_x = d2 * cos(theta2);
    double sensor2_y = d2 * sin(theta2);

    // R2 frame respective to sensor positions 
    double sensor1_xr2 = e1 * cos(phi1);
    double sensor1_yr2=  e1 * sin(phi1);
    double sensor2_xr2 = e2 * cos(phi2);
    double sensor2_yr2 = e2 * sin(phi2);    

    // Sensor to sensor vectors in each frame for R1 
    double vector1_x = sensor2_x - sensor1_x;
    double vector1_y = sensor2_y - sensor1_y;

    // Sensor to sensor vectors in each frame for R1 
    double vector2_x = sensor2_xr2 - sensor1_xr2;
    double vector2_y = sensor2_yr2 - sensor1_yr2;

    double angle_vector1 = atan2(vector1_y, vector1_x);
    double angle_vector2 = atan2(vector2_y, vector2_x);

    double alpha = angle_vector1 - angle_vector2;
    double cos_a = cos(alpha);
    double sin_a = sin(alpha);

    
    double b1x_rotated = cos_a * sensor1_xr2 - sin_a * sensor1_yr2;
    double b1y_rotated = sin_a * sensor1_xr2 + cos_a * sensor1_yr2;
    
    // R2 position in R1 frames 
    double r2_x = sensor1_x - b1x_rotated;
    double r2_y = sensor1_y - b1y_rotated;

    // Euclidean Distance 
    return sqrt(r2_x * r2_x + r2_y * r2_y);


} 

int main(){

    // R1=(0,0)  R2=(5,3)  Sensor1=(-4,2)  Sensor2=(6,-1)

    double d1 = 4.472136, theta1 = 2.677945;   
    double d2 = 6.082763, theta2 = -0.165149;   
    double e1 = 9.219544, phi1   = 2.853981;    
    double e2 = 4.123106, phi2   = -1.816355;   

    double result = dist_between_r1r2(d1, theta1, d2, theta2, e1, phi1, e2, phi2);
    std::cout << "Distance: " << result << std::endl;  
        // The answer is slightly off the one calculated manually maybe because the value for d1,d2,..... are rounded 

    return 0;
}




