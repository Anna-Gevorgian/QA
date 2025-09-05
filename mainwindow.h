#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QMainWindow>
#include <QTextEdit>
#include <QMenu>

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
private:
    QMenu* file;
    QMenu* edit;
    QMenu* help;
    QTextEdit* textedit;
    QStatusBar* statusbar;

    QAction* new_action;
    QAction* open_action;
    QAction* save_action;
    QAction* save_as_action;
    QAction* exit_action;

    QAction* cut_action;
    QAction* copy_action;
    QAction* paste_action;
    QAction* about_action;

    QAction* color_action;

    QString curfile;

    void setCurrentFile(const QString& filename);
    QString shortName(const QString& fullName);
    void newFile();

    void saveFile() ;
    void save();
    void saveAs();
};
#endif // MAINWINDOW_H
