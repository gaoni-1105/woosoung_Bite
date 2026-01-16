//
//  myprint.cpp
//  C++ 기반 학생 성적 관리 프로그램 개발
//
//  Created by 옥가온 on 1/16/26.
//

#include "myprint.h"

// 테이블 헤더 출력
void MyPrint::printHeader() {
    cout << setw(8) << "학번"
         << setw(10) << "이름"
         << setw(8) << "국어"
         << setw(8) << "영어"
         << setw(8) << "수학"
         << setw(10) << "평균"
         << setw(8) << "석차" << endl;
    printLine();
}

// 구분선 출력
void MyPrint::printLine() {
    cout << string(60, '-') << endl;
}

// 학생 정보 출력
void MyPrint::printStudent(Member* student) {
    if (student != NULL) {
        student->print();
    }
}

// 전체 학생 목록 출력
void MyPrint::printAllStudents(MyArr* arr) {
    if (arr->getSize() == 0) {
        printInfo("등록된 학생이 없습니다.");
        return;
    }
    
    printHeader();
    for (int i = 0; i < arr->getSize(); i++) {
        printStudent(arr->getData(i));
    }
    printLine();
    cout << "총 " << arr->getSize() << "명의 학생" << endl;
}

// 통계 정보 출력
void MyPrint::printStatistics(MyArr* arr) {
    if (arr->getSize() == 0) {
        printInfo("등록된 학생이 없습니다.");
        return;
    }
    
    cout << "\n===== 통계 정보 =====" << endl;
    cout << fixed << setprecision(2);
    cout << "전체 학생 수: " << arr->getSize() << "명" << endl;
    cout << "전체 평균: " << arr->getAverageAll() << "점" << endl;
    cout << "국어 평균: " << arr->getAverageKorean() << "점" << endl;
    cout << "영어 평균: " << arr->getAverageEnglish() << "점" << endl;
    cout << "수학 평균: " << arr->getAverageMath() << "점" << endl;
    
    cout << "\n===== 점수 분포 =====" << endl;
    cout << "90점 이상: " << arr->countByRange(90, 100) << "명" << endl;
    cout << "80-89점: " << arr->countByRange(80, 89) << "명" << endl;
    cout << "70-79점: " << arr->countByRange(70, 79) << "명" << endl;
    cout << "60-69점: " << arr->countByRange(60, 69) << "명" << endl;
    cout << "60점 미만: " << arr->countByRange(0, 59) << "명" << endl;
}

// 성공 메시지
void MyPrint::printSuccess(string message) {
    cout << "[성공] " << message << endl;
}

// 에러 메시지
void MyPrint::printError(string message) {
    cout << "[오류] " << message << endl;
}

// 정보 메시지
void MyPrint::printInfo(string message) {
    cout << "[정보] " << message << endl;
}
