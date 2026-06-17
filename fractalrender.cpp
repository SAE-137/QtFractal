#include "fractalrender.h"

QColor FractalRender::colorize(int iter) const{
    if(iter == m_maxIter) return Qt::black;
    double value = (double)iter/m_maxIter;
    return QColor::fromHsvF(value, 1.0, 1.0);
}

QImage FractalRender::requestImage(const QString& id, QSize* size,
                                   const QSize& requestedSize)
{
    int width = 800, height = 600;
    QImage image(width, height, QImage::Format_ARGB32);

    // правильные пределы с учётом соотношения сторон
    double xMin = -2.5, xMax = 1.0;
    double yMin = -1.2, yMax = 1.2;

    // подгоняем высоту под соотношение сторон экрана
    double aspect = (double)width / height;          // 800/600 = 1.333
    double mathWidth = xMax - xMin;                  // 3.5
    double mathHeight = mathWidth / aspect;          // 3.5 / 1.333 = 2.625
    double centerY = (yMax + yMin) / 2.0;           // 0.0 — центр фрактала

    yMin = centerY - mathHeight / 2.0;              // -1.3125
    yMax = centerY + mathHeight / 2.0;              // +1.3125

    for (int y = 0; y < height; ++y) {
        for (int x = 0; x < width; ++x) {
            double c_real = xMin + (double)x / width  * (xMax - xMin);
            double c_imag = yMin + (double)y / height * (yMax - yMin);

            int iter = FractalWorker::mandelbrot(c_real, c_imag, m_maxIter);
            image.setPixel(x, y, colorize(iter).rgb());
        }
    }

    *size = image.size();
    return image;
}




