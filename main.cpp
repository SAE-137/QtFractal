#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include "fractalrender.h"

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);
    QQmlApplicationEngine engine;

    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreationFailed,
        &app,
        []() { QCoreApplication::exit(-1); },
        Qt::QueuedConnection);

    engine.addImageProvider("fractal", new FractalRender());

    engine.loadFromModule("QtFractal", "Main");

    return app.exec();
}
