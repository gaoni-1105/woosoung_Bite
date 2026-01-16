//
//  control.h
//  C++ 기반 학생 성적 관리 프로그램 개발
//
//  Created by 옥가온 on 1/16/26.
//

#ifndef CONTROL_H
#define CONTROL_H

#include "std.h"
#include "member.h"
#include "myarr.h"
#include "myinput.h"
#include "myprint.h"
#include "ui.h"

class Control {
private:
    MyArr* students;
    
    // 각 메뉴 처리 함수
    void addStudent();
    void searchStudent();
    void updateStudent();
    void deleteStudent();
    void showAllStudents();
    void calculateAndSort();
    void showStatistics();
    
public:
    // 생성자
    Control();
    
    // 소멸자
    ~Control();
    
    // 프로그램 시작
    void start();
    
    // 메인 메뉴 실행
    void run();
};

#endif
