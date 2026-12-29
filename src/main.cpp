#include <QApplication>
#include <QWidget>
#include <QLabel>
#include <QVBoxLayout>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    QWidget w;
    w.resize(400, 300);
    auto *box = new QVBoxLayout(&w);
    box->addWidget(new QLabel(QString::fromUtf8("Qt WASM 跑起来了")));
    w.show();
    return app.exec();
}
