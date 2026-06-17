#ifndef FRACTALRENDER_H
#define FRACTALRENDER_H

#include <QObject>
#include <QImage>
#include <QColor>

class FractalRender : public QObject
{
    Q_OBJECT
public:
    FractalRender();

   static QImage generateMandelbrot(int width, int height,
                              double xMin, double xMax,
                              double yMin, double yMax,
                              int maxIter);

};

#endif // FRACTALRENDER_H
