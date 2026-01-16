//
//  ui.h
//  C++ 기반 학생 성적 관리 프로그램 개발
//
//  Created by 옥가온 on 1/16/26.
//

#ifndef UI_H
#define UI_H

#include "std.h"

class UI {
public:
    // 메인 메뉴 출력
    static void showMainMenu();
    
    // 검색 메뉴 출력
    static void showSearchMenu();
    
    // 정렬 메뉴 출력
    static void showSortMenu();
    
    // 제목 출력
    static void showTitle();
    
    // 일시정지
    static void pause();
    
    // 화면 정리
    static void clear();
};

#endif
