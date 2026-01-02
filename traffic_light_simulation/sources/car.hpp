#ifndef CAR_HPP
#define CAR_HPP

#include <string>

class Car
{
    // Attributes
    private:
    std::string m_id;
    float m_pos_x;
    float m_pos_y;
    float m_angle;
    float m_speed_x;
    float m_speed_y;
    float m_speed_rotation;
    float m_acceleration_max;
    int m_trip[48][2]; // Trip the car will follow with coordinates in X and Y

    // Methods
    public :
    Car();
    void move(float vector_x = 0.0, float vector_y = 0.0);
    void accelerate(float acceleration_ratio_x = 1, float acceleration_ratio_y = 1);
    std::string show_id();
    int* show_trip(int index_trip);
    std::string random_id();
};

#endif