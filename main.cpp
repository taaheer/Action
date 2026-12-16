#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QDebug>
#include <QQuickStyle>

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    QQuickStyle::setStyle("Material");

    app.setOrganizationName("Taaheer Labbe");
    app.setOrganizationDomain("taaheer.com");
    app.setApplicationName("Action");
    app.setApplicationDisplayName("Action");
    app.setDesktopFileName("com.taaheer.action");


    QQmlApplicationEngine engine;
    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreationFailed,
        &app,
        []() { QCoreApplication::exit(-1); },
        Qt::QueuedConnection);
    engine.loadFromModule("Action", "Main");

    return QGuiApplication::exec();
}
