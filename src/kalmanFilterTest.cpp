#include "kalmanFilter.hpp"
#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include <sstream>


int main() {
    double sampleRate, dt, Q_std;
    sampleRate = 100;
    dt = 1.0/sampleRate;
    Q_std = 1.0;
    
    Eigen::VectorXd x0(2,1),x(2,1), xDot(2,1) ;
    Eigen::MatrixXd P0(2,2), A(2,2), A_discrete(2,2), B(2,1), C(1,2);
    Eigen::MatrixXd I = Eigen::MatrixXd::Identity(2,2);
    std::vector<double> time(100.0/dt);

    x0 << 0,0;
    P0 << 1,0,0,1;
    A << 0, 1, -1, -1.4;
    A_discrete = I+A*dt;
    B << 0, 1;
    C << 0, 1;

    std::ofstream timeSteam, xDotStream, xStream;


    timeSteam.open("Time.csv");
    if (!timeSteam.is_open()) {
        std::cout << "Error: Time File is not Open" << std::endl;
    }
    xDotStream.open("xDot.txt");
    if (!xDotStream.is_open() ){
        std::cout << "Error: xDot File is not Open" << std::endl;
    }
    xStream.open("x.txt");
    if (!xStream.is_open()) {
        std::cout << "Error: x File is not Open" << std::endl;
    } 

    
    time[0] = 0;
    x = x0;
    timeSteam << time[0] << std::endl;
    
    // Sim the System
    for (size_t i = 1; i < time.size(); i++) {
        time[i] = time[i-1] + dt;
        timeSteam << time[i] << std::endl;
        // xDDot = 

        // std::cout << time[i] << std:: endl;
    }

    
    timeSteam.close();
    xDotStream.close();
    xStream.close();
    

    std::cout << "Continuous A: \n" << A <<std::endl;
    std::cout << "Discrete A: \n" << A_discrete <<std::endl;
    std::cout << "Inital States: \n" << x0 << std::endl;
    std::cout << "Inital Covariance: \n" << P0 << std::endl; 
    std::cout << "B Matrix: \n" << B << std::endl;
    std::cout << "C Matrix: \n" << C << std::endl;

    KalmanFilter filt;
    // filt.init(0, x0, P0);
    filt.timeUpdate(A_discrete, P0, dt);

    return 0;

}



static std::string toString(const Eigen::MatrixXd& mat) {
    std::stringstream ss;
    ss << mat;
    return ss.str();
}