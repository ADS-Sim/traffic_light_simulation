#include <iostream>
#include <array>

#include "simulation.hpp"
#include "grid.hpp"
#include "fileInterface.hpp"
#include "car.hpp"
#include "node.hpp"

constexpr std::size_t NB_CARS = 10;
constexpr std::size_t NB_NODES = 10;

int simulation_loop(int time_simulation) 
{
    int simulation_iteration = 0;

    // Setup simulation - Nodes
    std::cout << "Nodes Setup...\n" << std::endl;
    std::array<Node, NB_NODES> node_list;

    for(int index_node = 0; index_node < NB_NODES; index_node++)
    {
        node_list[index_node] = Node();
    }

    // Setup simulation - Node connections

    // Setup simulation - Cars
    std::cout << "Cars Setup...\n" << std::endl;
    std::array<Car, NB_CARS> car_list;

    for(int index_car = 0; index_car < NB_CARS; index_car++)
    {
        car_list[index_car] = Car();
        // std::cout << "Car Created : " << car_list[index_car].show_id() << std::endl;
        /*
        int row_trip = 0;
        int* row = car_list[index_car].show_trip(row_trip);
        if(row != nullptr)
        {
            std::cout << "Row (" << row[0] << "; " << row[1] << ")" << std:: endl;
        }
        */
    }

    // Setup simulation - Grid
    std::cout << "Grid Setup..." << std::endl;
    grid_map_setup(20, 20);
    // Simulation Loop

    while (simulation_iteration < time_simulation)
    {
        simulation_iteration += 1;
        std::cout << "Simulation time : " << simulation_iteration << std::endl;
    }
    return 0;
}