//
//  member.h
//  C++ 기반 학생 성적 관리 프로그램 개발
//
//  Created by 옥가온 on 1/16/26.
//

#ifndef MEMBER_H
#define MEMBER_H

#include "std.h"

class Member {
private:
    int number;           // 학번
    string name;          // 이름
    int korean;           // 국어 점수
    int english;          // 영어 점수
    int math;             // 수학 점수
    double average;       // 평균
    int rank;             // 석차
    
public:
    // 생성자
    Member();
    Member(int num, string n, int kor, int eng, int ma);
    
    // 소멸자
    ~Member();
    
    // Getter (상수 멤버 메서드)
    int getNumber() const;
    string getName() const;
    int getKorean() const;
    int getEnglish() const;
    int getMath() const;
    double getAverage() const;
    int getRank() const;
    
    // Setter
    void setNumber(int num);
    void setName(string n);
    void setKorean(int kor);
    void setEnglish(int eng);
    void setMath(int ma);
    void setRank(int r);
    
    // 평균 계산
    void calculateAverage();
    
    // 정보 출력
    void print() const;
};

#endif
