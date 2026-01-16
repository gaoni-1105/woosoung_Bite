//
//  myarr.cpp
//  C++ 기반 학생 성적 관리 프로그램 개발
//
//  Created by 옥가온 on 1/16/26.
//

#include "myarr.h"

// static 멤버 필드 초기화
int MyArr::totalStudents = 0;

// 생성자
MyArr::MyArr() {
}

// 소멸자
MyArr::~MyArr() {
    for (int i = 0; i < students.size(); i++) {
        delete students[i];
    }
    students.clear();
}

// 학생 추가
bool MyArr::pushback(Member* student) {
    students.push_back(student);
    totalStudents++;
    return true;
}

// 학번으로 학생 검색
Member* MyArr::findByNumber(int number) {
    for (int i = 0; i < students.size(); i++) {
        if (students[i]->getNumber() == number) {
            return students[i];
        }
    }
    return NULL;
}

// 이름으로 학생 검색
Member* MyArr::findByName(string name) {
    for (int i = 0; i < students.size(); i++) {
        if (students[i]->getName() == name) {
            return students[i];
        }
    }
    return NULL;
}

// 학생 삭제
bool MyArr::deleteByNumber(int number) {
    for (int i = 0; i < students.size(); i++) {
        if (students[i]->getNumber() == number) {
            delete students[i];
            students.erase(students.begin() + i);
            totalStudents--;
            return true;
        }
    }
    return false;
}

// 전체 학생 수
int MyArr::getSize() const {
    return students.size();
}

// 인덱스로 학생 가져오기
Member* MyArr::getData(int index) const {
    if (index >= 0 && index < students.size()) {
        return students[index];
    }
    return NULL;
}

// 석차 계산
void MyArr::calculateRanks() {
    for (int i = 0; i < students.size(); i++) {
        int rank = 1;
        for (int j = 0; j < students.size(); j++) {
            if (students[j]->getAverage() > students[i]->getAverage()) {
                rank++;
            }
        }
        students[i]->setRank(rank);
    }
}

// 평균 기준 정렬 (내림차순)
void MyArr::sortByAverage() {
    for (int i = 0; i < students.size() - 1; i++) {
        for (int j = 0; j < students.size() - 1 - i; j++) {
            if (students[j]->getAverage() < students[j + 1]->getAverage()) {
                Member* temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }
}

// 국어 점수 기준 정렬
void MyArr::sortByKorean() {
    for (int i = 0; i < students.size() - 1; i++) {
        for (int j = 0; j < students.size() - 1 - i; j++) {
            if (students[j]->getKorean() < students[j + 1]->getKorean()) {
                Member* temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }
}

// 영어 점수 기준 정렬
void MyArr::sortByEnglish() {
    for (int i = 0; i < students.size() - 1; i++) {
        for (int j = 0; j < students.size() - 1 - i; j++) {
            if (students[j]->getEnglish() < students[j + 1]->getEnglish()) {
                Member* temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }
}

// 수학 점수 기준 정렬
void MyArr::sortByMath() {
    for (int i = 0; i < students.size() - 1; i++) {
        for (int j = 0; j < students.size() - 1 - i; j++) {
            if (students[j]->getMath() < students[j + 1]->getMath()) {
                Member* temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }
}

// 전체 평균
double MyArr::getAverageAll() const {
    if (students.size() == 0) return 0.0;
    
    double sum = 0.0;
    for (int i = 0; i < students.size(); i++) {
        sum += students[i]->getAverage();
    }
    return sum / students.size();
}

// 국어 평균
double MyArr::getAverageKorean() const {
    if (students.size() == 0) return 0.0;
    
    double sum = 0.0;
    for (int i = 0; i < students.size(); i++) {
        sum += students[i]->getKorean();
    }
    return sum / students.size();
}

// 영어 평균
double MyArr::getAverageEnglish() const {
    if (students.size() == 0) return 0.0;
    
    double sum = 0.0;
    for (int i = 0; i < students.size(); i++) {
        sum += students[i]->getEnglish();
    }
    return sum / students.size();
}

// 수학 평균
double MyArr::getAverageMath() const {
    if (students.size() == 0) return 0.0;
    
    double sum = 0.0;
    for (int i = 0; i < students.size(); i++) {
        sum += students[i]->getMath();
    }
    return sum / students.size();
}

// 점수 범위로 학생 수 세기
int MyArr::countByRange(int min, int max) const {
    int count = 0;
    for (int i = 0; i < students.size(); i++) {
        double avg = students[i]->getAverage();
        if (avg >= min && avg <= max) {
            count++;
        }
    }
    return count;
}

// static 멤버 필드 접근
int MyArr::getTotalStudents() {
    return totalStudents;
}
