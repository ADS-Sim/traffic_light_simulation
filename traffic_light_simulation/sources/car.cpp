#include <string>
#include <iostream>
#include <random>

#include "car.hpp"

Car::Car()
    : m_id(random_id()),
        m_pos_x(0),
        m_pos_y(0),
        m_angle(0),
        m_speed_x(0),
        m_speed_y(0),
        m_speed_rotation(0),
        m_acceleration_max(0)
{
    for (int i = 0; i < 48; ++i) {
        for (int j = 0; j < 2; ++j) {
            m_trip[i][j] = 0;
        }
    }
}

void Car::move(float vector_x, float vector_y)
{

}

void Car::accelerate(float acceleration_ratio_x, float acceleration_ratio_y)
{
    if (acceleration_ratio_x <= m_acceleration_max || acceleration_ratio_x >= 1)
    {
        // Apply acceleration on speed (need to implement vectors)
    }

    else
    {
        std::cout << "ERROR : Misgiven acceleration ratio X : " << acceleration_ratio_x << std::endl;
    }

    if (acceleration_ratio_y <= m_acceleration_max or acceleration_ratio_y >= 1)
    {
        // Apply acceleration on speed (need to implement vectors)
    }

    else
    {
        std::cout << "ERROR : Misgiven acceleration ratio X : " << acceleration_ratio_x << std::endl;
    }
}

std::string Car::show_id()
{
    return m_id;
}

int* Car::show_trip(int index_trip)
{
    int out = 0;

    if(index_trip >= 0 && index_trip < 48)
    {
        return m_trip[index_trip];
    }
    std::cout << "ERROR : Misgiven Trip index : " << index_trip << " - Should be between 0 and 47 included." << std::endl;
    return nullptr;
}

std::string Car::random_id()
{
    static const std::string digits  = "0123456789";
    static const std::string letters = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

    std::random_device rd;
    std::mt19937 gen(rd());

    std::uniform_int_distribution<> digit_dist(0, digits.size() - 1);
    std::uniform_int_distribution<> letter_dist(0, letters.size() - 1);

    std::string result;

    // 2 letters
    for (int i = 0; i < 2; ++i)
        result += letters[letter_dist(gen)];

    // 3 digits
    for (int i = 0; i < 3; ++i)
        result += digits[digit_dist(gen)];

    // 2 letters
    for (int i = 0; i < 2; ++i)
        result += letters[letter_dist(gen)];

    return result;
}
