#ifndef FRACTALWORKER_H
#define FRACTALWORKER_H

#include <QObject>

class FractalWorker : public QObject
{
    Q_OBJECT
public:
    FractalWorker();

    bool mandelbrote() const;

    static int mandelbrot(double c_real, double c_imag, int maxIter = 100);

private:
    double hight = 4;
    double lenght = 4;

};

#endif // FRACTALWORKER_H
