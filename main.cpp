#include <QGuiApplication>
#include <QQmlApplicationEngine>

#include"fractalrender.h"

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);



    QImage img = FractalRender::generateMandelbrot(1920, 1080, -2.0, 1.0, -1.5, 1.5, 10000);
    if (img.save("mandelbrot.png")) {
        qDebug() << "Изображение сохранено как mandelbrot.png";
    } else {
        qDebug() << "Ошибка сохранения!";
    }

    QQmlApplicationEngine engine;
    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreationFailed,
        &app,
        []() { QCoreApplication::exit(-1); },
        Qt::QueuedConnection);
    engine.loadFromModule("QtFractal", "Main");

    return app.exec();
}
