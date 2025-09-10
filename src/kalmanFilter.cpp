#include "kalmanFilter.hpp"


KalmanFilter::KalmanFilter() {

}

KalmanFilter::~KalmanFilter() {

}



void KalmanFilter::init(double t0, Eigen::VectorXd x0, Eigen::MatrixXd P0) {
    t0_ = t0;
    X_ = x0;
    P_ = P0;
    initStatus_ = true;

}

void KalmanFilter::timeUpdate(Eigen::MatrixXd A, Eigen::MatrixXd Q, double dt) {
    if (!initStatus_) {
        std::cout << "Error: Filter States Not Initialized" << std::endl;
        return;
    }

    X_ = A*X_;
    P_ = A*P_+A.transpose() + Q;

    

}