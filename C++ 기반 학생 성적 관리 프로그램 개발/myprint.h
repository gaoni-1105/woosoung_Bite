//
//  myprint.h
//  C++ 기반 학생 성적 관리 프로그램 개발
//
//  Created by 옥가온 on 1/16/26.
//

#ifndef MYPRINT_H
#define MYPRINT_H

#include "std.h"
#include "member.h"
#include "myarr.h"

class MyPrint {
public:
    // 테이블 헤더 출력
    static void printHeader();
    
    // 구분선 출력
    static void printLine();
    
    // 학생 정보 출력
    static void printStudent(Member* student);
    
    // 전체 학생 목록 출력
    static void printAllStudents(MyArr* arr);
    
    // 통계 정보 출력
    static void printStatistics(MyArr* arr);
    
    // 성공 메시지
    static void printSuccess(string message);
    
    // 에러 메시지
    static void printError(string message);
    
    // 정보 메시지
    static void printInfo(string message);
};

#endif
