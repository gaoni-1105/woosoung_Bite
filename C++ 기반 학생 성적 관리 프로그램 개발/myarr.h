//
//  myarr.h
//  C++ 기반 학생 성적 관리 프로그램 개발
//
//  Created by 옥가온 on 1/16/26.
//

#ifndef MYARR_H
#define MYARR_H

#include "std.h"
#include "member.h"

class MyArr {
private:
    vector<Member*> students;  // 학생 포인터 벡터
    static int totalStudents;  // static 멤버 필드
    
public:
    // 생성자
    MyArr();
    
    // 소멸자
    ~MyArr();
    
    // 학생 추가
    bool pushback(Member* student);
    
    // 학생 검색
    Member* findByNumber(int number);
    Member* findByName(string name);
    
    // 학생 삭제
    bool deleteByNumber(int number);
    
    // 전체 학생 수
    int getSize() const;
    
    // 인덱스로 학생 가져오기
    Member* getData(int index) const;
    
    // 석차 계산
    void calculateRanks();
    
    // 정렬 (평균 기준)
    void sortByAverage();
    
    // 정렬 (특정 과목 기준)
    void sortByKorean();
    void sortByEnglish();
    void sortByMath();
    
    // 통계
    double getAverageAll() const;
    double getAverageKorean() const;
    double getAverageEnglish() const;
    double getAverageMath() const;
    
    // 점수 범위로 학생 수 세기
    int countByRange(int min, int max) const;
    
    // static 멤버 필드 접근
    static int getTotalStudents();
};

#endif
