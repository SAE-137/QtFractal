#ifndef FRACTALRENDER_H
#define FRACTALRENDER_H

#include <QObject>
#include <QImage>
#include <QColor>
#include<QQuickImageProvider>

#include"fractalworker.h"

class FractalRender : public QQuickImageProvider
{
    Q_OBJECT
public:
    FractalRender() : QQuickImageProvider(QQuickImageProvider::Image) {}

    QColor colorize(int iter) const;

    QImage requestImage(const QString& id, QSize* size,
                        const QSize& requestedSize) override;


private:
    int m_maxIter = 100;
};

#endif // FRACTALRENDER_H
