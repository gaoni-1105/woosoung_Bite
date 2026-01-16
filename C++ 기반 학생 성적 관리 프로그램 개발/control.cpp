//
//  control.cpp
//  C++ 기반 학생 성적 관리 프로그램 개발
//
//  Created by 옥가온 on 1/16/26.
//

#include "control.h"

// 생성자
Control::Control() {
    students = new MyArr();
}

// 소멸자
Control::~Control() {
    delete students;
}

// 프로그램 시작
void Control::start() {
    UI::clear();
    UI::showTitle();
    UI::pause();
    run();
}

// 메인 메뉴 실행
void Control::run() {
    bool running = true;
    
    while (running) {
        UI::clear();
        UI::showMainMenu();
        
        int choice = MyInput::getInt();
        
        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                searchStudent();
                break;
            case 3:
                updateStudent();
                break;
            case 4:
                deleteStudent();
                break;
            case 5:
                showAllStudents();
                break;
            case 6:
                calculateAndSort();
                break;
            case 7:
                showStatistics();
                break;
            case 0:
                running = false;
                cout << "\n프로그램을 종료합니다. 감사합니다!" << endl;
                break;
            default:
                MyPrint::printError("잘못된 선택입니다.");
                UI::pause();
        }
    }
}

// 학생 정보 추가
void Control::addStudent() {
    UI::clear();
    cout << "\n===== 학생 정보 추가 =====" << endl;
    
    int number = MyInput::getInt("학번: ");
    
    // 중복 체크
    if (students->findByNumber(number) != NULL) {
        MyPrint::printError("이미 등록된 학번입니다.");
        UI::pause();
        return;
    }
    
    string name = MyInput::getString("이름: ");
    int korean = MyInput::getScore("국어");
    int english = MyInput::getScore("영어");
    int math = MyInput::getScore("수학");
    
    Member* newStudent = new Member(number, name, korean, english, math);
    students->pushback(newStudent);
    
    MyPrint::printSuccess("학생 정보가 추가되었습니다.");
    UI::pause();
}

// 학생 정보 조회/검색
void Control::searchStudent() {
    UI::clear();
    UI::showSearchMenu();
    
    int choice = MyInput::getInt();
    Member* found = NULL;
    
    switch (choice) {
        case 1: {
            int number = MyInput::getInt("\n학번 입력: ");
            found = students->findByNumber(number);
            break;
        }
        case 2: {
            string name = MyInput::getString("\n이름 입력: ");
            found = students->findByName(name);
            break;
        }
        case 0:
            return;
        default:
            MyPrint::printError("잘못된 선택입니다.");
            UI::pause();
            return;
    }
    
    cout << "\n===== 검색 결과 =====" << endl;
    if (found != NULL) {
        MyPrint::printHeader();
        MyPrint::printStudent(found);
    } else {
        MyPrint::printError("학생을 찾을 수 없습니다.");
    }
    
    UI::pause();
}

// 학생 정보 수정
void Control::updateStudent() {
    UI::clear();
    cout << "\n===== 학생 정보 수정 =====" << endl;
    
    int number = MyInput::getInt("수정할 학생의 학번: ");
    Member* student = students->findByNumber(number);
    
    if (student == NULL) {
        MyPrint::printError("학생을 찾을 수 없습니다.");
        UI::pause();
        return;
    }
    
    cout << "\n현재 정보:" << endl;
    MyPrint::printHeader();
    MyPrint::printStudent(student);
    
    cout << "\n새로운 정보 입력 (Enter만 누르면 변경 없음)" << endl;
    
    string name = MyInput::getString("이름: ");
    if (!name.empty()) {
        student->setName(name);
    }
    
    cout << "국어 점수 (현재: " << student->getKorean() << "): ";
    string input;
    getline(cin, input);
    if (!input.empty()) {
        student->setKorean(stoi(input));
    }
    
    cout << "영어 점수 (현재: " << student->getEnglish() << "): ";
    getline(cin, input);
    if (!input.empty()) {
        student->setEnglish(stoi(input));
    }
    
    cout << "수학 점수 (현재: " << student->getMath() << "): ";
    getline(cin, input);
    if (!input.empty()) {
        student->setMath(stoi(input));
    }
    
    MyPrint::printSuccess("학생 정보가 수정되었습니다.");
    UI::pause();
}

// 학생 정보 삭제
void Control::deleteStudent() {
    UI::clear();
    cout << "\n===== 학생 정보 삭제 =====" << endl;
    
    int number = MyInput::getInt("삭제할 학생의 학번: ");
    
    if (students->deleteByNumber(number)) {
        MyPrint::printSuccess("학생 정보가 삭제되었습니다.");
    } else {
        MyPrint::printError("학생을 찾을 수 없습니다.");
    }
    
    UI::pause();
}

// 전체 학생 목록 보기
void Control::showAllStudents() {
    UI::clear();
    cout << "\n===== 전체 학생 목록 =====" << endl;
    MyPrint::printAllStudents(students);
    UI::pause();
}

// 석차 계산 및 정렬
void Control::calculateAndSort() {
    UI::clear();
    
    if (students->getSize() == 0) {
        MyPrint::printInfo("등록된 학생이 없습니다.");
        UI::pause();
        return;
    }
    
    UI::showSortMenu();
    int choice = MyInput::getInt();
    
    switch (choice) {
        case 1:
            students->sortByAverage();
            MyPrint::printSuccess("평균 점수 기준으로 정렬되었습니다.");
            break;
        case 2:
            students->sortByKorean();
            MyPrint::printSuccess("국어 점수 기준으로 정렬되었습니다.");
            break;
        case 3:
            students->sortByEnglish();
            MyPrint::printSuccess("영어 점수 기준으로 정렬되었습니다.");
            break;
        case 4:
            students->sortByMath();
            MyPrint::printSuccess("수학 점수 기준으로 정렬되었습니다.");
            break;
        case 0:
            return;
        default:
            MyPrint::printError("잘못된 선택입니다.");
            UI::pause();
            return;
    }
    
    // 석차 계산
    students->calculateRanks();
    
    cout << "\n";
    MyPrint::printAllStudents(students);
    UI::pause();
}

// 통계 보기
void Control::showStatistics() {
    UI::clear();
    MyPrint::printStatistics(students);
    UI::pause();
}
