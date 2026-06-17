import QtQuick

Window {
    width: 800
    height: 600
    visible: true
    title: qsTr("Hello World")

    Image{
        anchors.fill: parent
        source: "image://fractal/render"
         cache: false
    }
}
