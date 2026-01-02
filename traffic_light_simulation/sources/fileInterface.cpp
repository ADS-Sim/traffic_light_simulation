#include <iostream>
#include <string>
#include <fstream>

int log_file_setup(std::string const file_access_path)
{
    int out = 0;

    std::ofstream log_flux_object(file_access_path.c_str());
    if(log_flux_object)
    {
        log_flux_object << "=============================================" << std::endl;
        log_flux_object << "Date : " << std::endl;
        log_flux_object << "Version : " << std::endl;
        log_flux_object << "Simulation Setup : " << std::endl;
        log_flux_object << "Grid size : " << std::endl;
        log_flux_object << "Nb cars : " << std::endl;
        log_flux_object << "=============================================" << std::endl;
    }

    else
    {
        out = 1;
        std::cout << "Error in opening the file : " << file_access_path << std::endl;
    }
    

    return out;
}

int log_action(std::string action_to_log, std::string const file_access_path)
{
    int out = 0;

    std::ofstream log_flux_object(file_access_path.c_str(), std::ios::app);
    if(log_flux_object)
    {
        log_flux_object << "Date : " << action_to_log << std::endl;
    }

    else
    {
        out = 1;
        std::cout << "Error in opening the file : " << file_access_path << std::endl;
    }

    return out;
}

int simulation_data_extract(std::string const file_access_path, std::string option_one)
{
    int out = 0;

    std::ifstream simulation_data(file_access_path.c_str());
    if(simulation_data)
    {
        // Get simulation data then return somehow the data (later in the project, faut pas deconner)
        // for each line in the file, read line
        for (std::string line; std::getline(simulation_data, line); )
        {
            std::cout << line << std::endl;
            // Implement the OO way to set the params of the simulation (TBD)
        }
    }

    else
    {
        out = 1;
        std::cout << "Error in opening the file : " << file_access_path << std::endl;
    }

    return out;
}