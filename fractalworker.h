#ifndef FRACTALWORKER_H
#define FRACTALWORKER_H

#include <QObject>

class FractalWorker : public QObject
{
    Q_OBJECT
public:
    explicit FractalWorker(QObject *parent = nullptr);

    static int mandelbrot(double c_real, double c_imag, int maxIter = 100);

};

#endif // FRACTALWORKER_H
