#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QProcess>
#include <QMessageBox>
#include <QFileInfo>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    process = new QProcess(this);

    connect(process, &QProcess::readyReadStandardError, this, &MainWindow::handleProcessError);
    connect(process, &QProcess::finished, this, &MainWindow::onProcessFinished);
    connect(process, &QProcess::errorOccurred, this, &MainWindow::handleProcessErrorOccurred);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::handleProcessError(){
    QString log = process->readAllStandardError();
    ui->textLog->append(log);

    if (log.contains("time="))
    {
        int value = ui->progressBar->value();
        if (value < 95)
            ui->progressBar->setValue(value + 1);
    }
}

void MainWindow::handleProcessErrorOccurred(QProcess::ProcessError error)
{
    if (error == QProcess::FailedToStart)
        QMessageBox::critical(this, "Error", "FFmpeg not found. Make sure it's installed and in PATH.");
}

void MainWindow::onProcessFinished(int exitCode)
{
    if (exitCode == 0)
    {
        ui->progressBar->setValue(100);

        QMessageBox *msg = new QMessageBox(QMessageBox::Information,"Success","Conversion finished successfully!",QMessageBox::Ok,this);
        msg->show();
    }
    else
    {
        ui->progressBar->setStyleSheet("QProgressBar::chunk { background-color: red; }");
        QMessageBox::critical(this, "FFmpeg Error", "Conversion failed!");
    }
}


void MainWindow::on_btnStart_clicked()
{
    QString inputPath = ui->lineInput->text();
    QString outputPath = ui->lineOutput->text();
    QString text = ui->lineText->text();

    if (inputPath.isEmpty() || outputPath.isEmpty())
    {
        QMessageBox::critical(this,"Error", "Input or Output path is empty!");
        return;
    }

    if (!QFileInfo::exists(inputPath))
    {
        QMessageBox::critical(this, "Error", "Input file does not exist!");
        return;
    }

    ui->textLog->clear();
    ui->textLog->append("Starting conversion...");

    ui->progressBar->setValue(0);
    ui->progressBar->setStyleSheet("");

    QStringList arguments;
    arguments << "-y";
    arguments << "-i";
    arguments << inputPath;

    if (!text.isEmpty()){
        QString safeText = text;
        safeText.replace("\\", "\\\\").replace(":", "\\:").replace("'", "\\'");
        QString drawText = "drawtext=text='" + safeText + "':x=20:y=h-30:fontsize=60:fontcolor=white";
        arguments << "-vf";
        arguments << drawText;
    }

    arguments << outputPath;

    process->start("ffmpeg", arguments);
}


