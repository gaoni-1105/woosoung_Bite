//
//  ui.cpp
//  C++ 기반 학생 성적 관리 프로그램 개발
//
//  Created by 옥가온 on 1/16/26.
//

#include "ui.h"

// 메인 메뉴 출력
void UI::showMainMenu() {
    cout << "\n===== ScoreMate 메인 메뉴 =====" << endl;
    cout << "1. 학생 정보 추가" << endl;
    cout << "2. 학생 정보 조회/검색" << endl;
    cout << "3. 학생 정보 수정" << endl;
    cout << "4. 학생 정보 삭제" << endl;
    cout << "5. 전체 학생 목록 보기" << endl;
    cout << "6. 석차 계산 및 정렬" << endl;
    cout << "7. 통계 보기" << endl;
    cout << "0. 종료" << endl;
    cout << "=============================" << endl;
    cout << "선택: ";
}

// 검색 메뉴 출력
void UI::showSearchMenu() {
    cout << "\n===== 검색 메뉴 =====" << endl;
    cout << "1. 학번으로 검색" << endl;
    cout << "2. 이름으로 검색" << endl;
    cout << "0. 뒤로 가기" << endl;
    cout << "===================" << endl;
    cout << "선택: ";
}

// 정렬 메뉴 출력
void UI::showSortMenu() {
    cout << "\n===== 정렬 메뉴 =====" << endl;
    cout << "1. 평균 점수 기준" << endl;
    cout << "2. 국어 점수 기준" << endl;
    cout << "3. 영어 점수 기준" << endl;
    cout << "4. 수학 점수 기준" << endl;
    cout << "0. 뒤로 가기" << endl;
    cout << "===================" << endl;
    cout << "선택: ";
}

// 제목 출력
void UI::showTitle() {
    cout << "\n";
    cout << "╔════════════════════════════════════╗" << endl;
    cout << "║      ScoreMate 성적 관리 시스템        ║" << endl;
    cout << "║         학생 성적 관리 프로그램          ║" << endl;
    cout << "╚════════════════════════════════════╝" << endl;
}

// 일시정지
void UI::pause() {
    cout << "\n계속하려면 Enter 키를 누르세요...";
    cin.get();
}

// 화면 정리
void UI::clear() {
    // Windows
    #ifdef _WIN32
        system("cls");
    // Unix/Linux/Mac
    #else
        system("clear");
    #endif
}
