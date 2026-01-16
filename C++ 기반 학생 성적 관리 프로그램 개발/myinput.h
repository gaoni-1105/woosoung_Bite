//
//  myinput.h
//  C++ 기반 학생 성적 관리 프로그램 개발
//
//  Created by 옥가온 on 1/16/26.
//

#ifndef MYINPUT_H
#define MYINPUT_H

#include "std.h"

class MyInput {
public:
    // 정수 입력
    static int getInt();
    static int getInt(string prompt);
    
    // 문자열 입력
    static string getString();
    static string getString(string prompt);
    
    // 점수 입력 (0-100 범위 체크)
    static int getScore(string subject);
    
    // 입력 버퍼 정리
    static void clearBuffer();
};

#endif
