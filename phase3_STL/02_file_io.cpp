//
// Created by 26530 on 2026/4/12.
//

#include <iostream>
#include <fstream>
#include <string>
#include "../phase1_oop/pid_controller.h"

void demo_write() {//ofstream means : Output Of Stream
    std::ofstream file("pid_log.txt");//if the file is not exist, create and open it; if is, open it then clear it up
    file << "error,output" << std::endl;//write
    file << 1.0 << "," << 0.5 << std::endl;
    file << 0.8 << "," << 0.4 << std::endl;
    file.close();//close the file

    std::cout << "written" << std::endl;
}

void demo_read() {//ifstream means : input of stream
    std::ifstream file("pid_log.txt");//only read the file
    std::string line;//create a string object used to store each line
    while (std::getline(file, line)) {//get content from file each line.if read,return True; not, return False
        std::cout << line << std::endl;
    }
    file.close();
}

void log_pid_to_file() {
    std::ofstream file("pid_log.txt");
    file << "error, output" << std::endl;
    PIDController pid(1.0, 0.1, 0.05);
    double error = 1.0;
    double output = 0.0;
    for (int i = 0; i < 5; i++) {
        output = pid.update(error, 0.01);
        file << error << "," << output << std::endl;
        error -= 0.2;
    }
    file.close();
    std::cout << "written" << std::endl;
}



int main() {
    log_pid_to_file();
    demo_read();
    return 0;
}