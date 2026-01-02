#include <iostream>
#include <string>

#include "simulation.hpp"
#include "fileInterface.hpp"


int main() 
{
    // Setup Simulation
    int simulation_time = 10;
    // Log file
    std::string log_file_name = "logfile.txt";
    int log_setup = log_file_setup(log_file_name);

    // Simulation Run
    int run = simulation_loop(simulation_time);
    
    return 0;
}