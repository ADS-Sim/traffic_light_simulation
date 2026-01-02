#include <iostream>
#include <array>

#include "grid.hpp"

int const max_grid_size_x = 255;
int const max_grid_size_y = 255;
int grid_map[max_grid_size_x][max_grid_size_y]; // TBC the size may create issues in checking some values

int user_grid_size_x = 0;
int user_grid_size_y = 0;

int grid_map_setup(int grid_size_x = 10, int grid_size_y = 10)
{
    int out = 0;
    int test_index = 0;

    if(grid_size_x <= 10 || grid_size_x > 255)
    {
        out = 1;
        std::cout << "Size of X grid does not belong to allowed grid size : 10 to 255 -> " << grid_size_x << std::endl;
    }

    if(grid_size_y <= 10 || grid_size_y > 255)
    {
        out = 1;
        std::cout << "Size of Y grid does not belong to allowed grid size : 10 to 255 -> " << grid_size_y << std::endl;
    }

    if(out == 0)
    {
        for(int grid_index_y = 0; grid_index_y < grid_size_y; grid_index_y++)
        {
            for(int grid_index_x = 0; grid_index_x < grid_size_y; grid_index_x++)
            {
                grid_map[grid_index_x][grid_index_y] = test_index;
                test_index++;
            }
        }
    }

    return out;
}