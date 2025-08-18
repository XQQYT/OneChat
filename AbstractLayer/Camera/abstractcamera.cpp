#include "AbstractLayer/Camera/abstractcamera.h"
#include <QDebug>
QList<QCameraInfo> AbstractCamera::getCameraInfo(){}
void AbstractCamera::setCamera(QCameraInfo info){}
void AbstractCamera::setShowLabel(QLabel* label){}
QImage AbstractCamera::captureImg(){}
QString AbstractCamera::getImgName(){}
void AbstractCamera::initCamera(){qDebug()<<"father";};
void AbstractCamera::destroyCamera(){};
