#ifndef KALMAN_FILTER_H
#define KALMAN_FILTER_H

#include <iostream>
#include <eigen3/Eigen/Dense>
#include <vector>


class KalmanFilter {
    public:
        KalmanFilter();
        // KalmanFilter(
        //     double dt,
        //     Eigen::MatrixXd A,
        //     Eigen::MatrixXd Q,
        //     Eigen::MatrixXd H,
        //     Eigen::MatrixXd R,
        //     Eigen::MatrixXd P
        // );

        ~KalmanFilter();

        void init(double t0, Eigen::VectorXd x0, Eigen::MatrixXd P0);

        void timeUpdate(Eigen::MatrixXd A, Eigen::MatrixXd Q, double dt);
        void measUpdate();

        // Getters
        Eigen::VectorXd getX(){
            return X_;
        }

        Eigen::MatrixXd getP() {
            return P_;
        }

    private:
        Eigen::MatrixXd P_, P0_, A_, Q_, H_, R_;

        Eigen::VectorXd X_;

        bool initStatus_ = false;

        double t0_;
        std::vector<double> time;
        

         



};

#endif