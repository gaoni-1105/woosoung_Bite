//
//  myinput.cpp
//  C++ 기반 학생 성적 관리 프로그램 개발
//
//  Created by 옥가온 on 1/16/26.
//

#include "myinput.h"

// 정수 입력
int MyInput::getInt() {
    int value;
    while (true) {
        cin >> value;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "잘못된 입력입니다. 숫자를 입력해주세요: ";
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}

// 프롬프트와 함께 정수 입력
int MyInput::getInt(string prompt) {
    cout << prompt;
    return getInt();
}

// 문자열 입력
string MyInput::getString() {
    string value;
    getline(cin, value);
    return value;
}

// 프롬프트와 함께 문자열 입력
string MyInput::getString(string prompt) {
    cout << prompt;
    return getString();
}

// 점수 입력 (0-100 범위 체크)
int MyInput::getScore(string subject) {
    int score;
    while (true) {
        cout << subject << " 점수 (0-100): ";
        score = getInt();
        if (score >= 0 && score <= 100) {
            return score;
        }
        cout << "점수는 0에서 100 사이여야 합니다." << endl;
    }
}

// 입력 버퍼 정리
void MyInput::clearBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}
