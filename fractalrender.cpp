#include "fractalrender.h"

FractalRender::FractalRender() {}



QImage FractalRender::generateMandelbrot(int width, int height,
                          double xMin, double xMax,
                          double yMin, double yMax,
                          int maxIter)
{
    QImage image(width, height, QImage::Format_RGB32);

    for (int y = 0; y < height; ++y) {
        for (int x = 0; x < width; ++x) {
            // Пересчёт координат
            double c_real = xMin + (double(x) / width) * (xMax - xMin);
            double c_imag = yMin + (double(y) / height) * (yMax - yMin);

            // Вычисление числа итераций
            double z_real = 0.0, z_imag = 0.0;
            int iter = 0;
            while (iter < maxIter) {
                double new_real = z_real * z_real - z_imag * z_imag + c_real;
                double new_imag = 2.0 * z_real * z_imag + c_imag;
                z_real = new_real;
                z_imag = new_imag;
                if (z_real * z_real + z_imag * z_imag > 4.0)
                    break;
                ++iter;
            }

            // Цвет
            QColor color;
            if (iter == maxIter) {
                color = Qt::black;
            } else {
                // Радуга по номеру итерации
                int hue = (iter * 255 / maxIter) % 256;
                color = QColor::fromHsv(hue, 255, 255);
            }
            image.setPixelColor(x, y, color);
        }
    }
    return image;
}
