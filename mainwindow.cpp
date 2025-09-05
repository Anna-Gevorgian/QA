#include "mainwindow.h"
#include <QMenuBar>
#include <QStatusBar>
#include <qfileinfo.h>
#include <QFileDialog>
#include <QApplication>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    file = new QMenu("file");
    edit = new QMenu("edit");
    help = new QMenu("help");

    new_action = new QAction("new");
    open_action  = new QAction("open");
    save_action = new QAction("save");
    save_as_action = new QAction("save as");
    exit_action = new QAction("exit");

    save_action->setShortcut(QKeySequence(tr("Ctrl+C")));

    file->addAction(new_action);
    file->addAction(open_action);
    file->addAction(save_action);
    file->addAction(save_as_action);
    file->addAction(exit_action);

    cut_action = new QAction("cut");
    copy_action = new QAction("copy");
    paste_action = new QAction("paste");
    color_action = new QAction("color");

    //connect(cut_action,this,triggered(),SLOT(cut()));


    cut_action->setShortcut(QKeySequence(tr("Ctrl+X")));
    edit->addAction(cut_action);
    edit->addAction(copy_action);
    edit->addAction(paste_action);
    edit->addAction(color_action);

    about_action = new QAction("about");
    help->addAction(about_action);

    about_action->setStatusTip("Show the app's about box");

    menuBar()->addMenu(file);
    menuBar()->addMenu(edit);
    menuBar()->addMenu(help);

    textedit = new QTextEdit;

    statusbar = new QStatusBar();

    setCentralWidget(textedit);
    setStatusBar(statusbar);


}

void MainWindow::setCurrentFile(const QString& filename) {
    if(filename.isEmpty()) {
        curfile = "untitled.txt";
    } else {
        curfile = shortName(filename);
    }
    setWindowTitle(tr("%1-%2").arg(curfile).arg(tr("Application")));
}

QString MainWindow::shortName(const QString& fullName) {
    return QFileInfo(fullName).baseName();
}

void MainWindow::newFile() {

}

void MainWindow::saveFile() {

    QFile file(curfile);
    QTextStream out(&file);
    QApplication::setOverrideCursor(Qt::WaitCursor);

    out<<textedit->toPlainText();
    QApplication::restoreOverrideCursor();
    setCurrentFile(curfile);
    statusBar()->showMessage("File saved",2000);
}

void MainWindow::save() {

    if (curfile.isEmpty())
        saveAs();
    else saveFile(curfile);
}

void MainWindow::saveAs() {

    QString fileName=QFileDialog::getSaveFileName(this);
    if(!fileName.isEmpty())
        saveFile(curfile);
}

MainWindow::~MainWindow()
{
}


