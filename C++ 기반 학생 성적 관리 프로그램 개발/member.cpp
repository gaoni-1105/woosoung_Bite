//
//  member.cpp
//  C++ 기반 학생 성적 관리 프로그램 개발
//
//  Created by 옥가온 on 1/16/26.
//

#include "member.h"

// 디폴트 생성자
Member::Member() {
    number = 0;
    name = "";
    korean = 0;
    english = 0;
    math = 0;
    average = 0.0;
    rank = 0;
}

// 생성자
Member::Member(int num, string n, int kor, int eng, int ma) {
    number = num;
    name = n;
    korean = kor;
    english = eng;
    math = ma;
    calculateAverage();
    rank = 0;
}

// 소멸자
Member::~Member() {
    // 동적 메모리 사용 시 해제
}

// Getter 구현 (상수 멤버 메서드)
int Member::getNumber() const {
    return number;
}

string Member::getName() const {
    return name;
}

int Member::getKorean() const {
    return korean;
}

int Member::getEnglish() const {
    return english;
}

int Member::getMath() const {
    return math;
}

double Member::getAverage() const {
    return average;
}

int Member::getRank() const {
    return rank;
}

// Setter 구현
void Member::setNumber(int num) {
    number = num;
}

void Member::setName(string n) {
    name = n;
}

void Member::setKorean(int kor) {
    korean = kor;
    calculateAverage();
}

void Member::setEnglish(int eng) {
    english = eng;
    calculateAverage();
}

void Member::setMath(int ma) {
    math = ma;
    calculateAverage();
}

void Member::setRank(int r) {
    rank = r;
}

// 평균 계산
void Member::calculateAverage() {
    average = (korean + english + math) / 3.0;
}

// 정보 출력
void Member::print() const {
    cout << setw(8) << number
         << setw(10) << name
         << setw(8) << korean
         << setw(8) << english
         << setw(8) << math
         << setw(10) << fixed << setprecision(2) << average
         << setw(8) << rank << endl;
}
