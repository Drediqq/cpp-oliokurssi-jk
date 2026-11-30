#pragma once

#include <QObject>
#include <QThread> 

class ExampleClass: public QObject
{
    Q_OBJECT

private:
    void sayHelloSlot();

public:
    explicit ExampleClass(QObject *parent = nullptr);
    void startToWait();
    
    
signals:
    void readyToSay();
    
};
