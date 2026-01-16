//
//  app.h
//  C++ 기반 학생 성적 관리 프로그램 개발
//
//  Created by 옥가온 on 1/16/26.
//

#ifndef APP_H
#define APP_H

#include "std.h"
#include "control.h"

class App {
private:
    Control* controller;
    
public:
    // 생성자
    App();
    
    // 소멸자
    ~App();
    
    // 애플리케이션 실행
    void execute();
};

#endif
