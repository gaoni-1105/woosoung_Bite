//
//  app.cpp
//  C++ 기반 학생 성적 관리 프로그램 개발
//
//  Created by 옥가온 on 1/16/26.
//

#include "app.h"

// 생성자
App::App() {
    controller = new Control();
}

// 소멸자
App::~App() {
    delete controller;
}

// 애플리케이션 실행
void App::execute() {
    controller->start();
}
