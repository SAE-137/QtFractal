#include "fractalworker.h"

FractalWorker::FractalWorker(QObject *parent){}


int FractalWorker::mandelbrot(double c_real, double c_imag, int maxIter){
    double z_real = 0.0, z_imag = 0.0;

    for (int i = 0; i < maxIter; ++i) {
        double new_real = z_real * z_real - z_imag * z_imag + c_real;
        double new_imag = 2.0 * z_real * z_imag + c_imag;

        z_real = new_real;
        z_imag = new_imag;

        if (z_real * z_real + z_imag * z_imag > 4.0) {
            return i;
        }
    }

    return maxIter;
}
