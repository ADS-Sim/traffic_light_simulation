#ifndef FILEINTERFACE_HPP
#define FILEINTERFACE_HPP
#include <string>

int log_file_setup(std::string const file_access_path);
int simulation_data_extract(std::string const file_access_path, std::string option_one);

#endif