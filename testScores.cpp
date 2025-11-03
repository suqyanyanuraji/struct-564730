#include <iostream>
#include <string>
using namespace std;

struct studentType
{
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

void input(studentType &student);
void grade(studentType &student);
void highestGrade(studentType student[], int count);
void output(studentType student[], int count);

const int studentSize = 20;

int main()
{
    studentType student[studentSize];

    for (int i = 0; i < studentSize; i++)
    {
        cout << "Mahasiswa ke-" << i + 1 << "\n";
        input(student[i]);
        grade(student[i]);
        cout << "\n";
    };

    output(student, studentSize);
    highestGrade(student, studentSize);

    system("pause");

    return 0;
}

void input(studentType &student)
{
    cout << "Masukkan nama depan: ";
    cin >> student.studentFName;
    cout << "Masukkan nama belakang: ";
    cin >> student.studentLName;
    do
    {
        cout << "Masukkan skor tes (0 - 100): ";
        cin >> student.testScore;

        if (student.testScore < 0 || student.testScore > 100)
        {
            cout << "Skor tidak valid." << "\n";
        }
    } while (student.testScore < 0 || student.testScore > 100);
};

void grade(studentType &student)
{
    if (student.testScore >= 0 && student.testScore <= 100)
    {
        if (student.testScore >= 90)
            student.grade = 'A';
        else if (student.testScore >= 80)
            student.grade = 'B';
        else if (student.testScore >= 70)
            student.grade = 'C';
        else if (student.testScore >= 60)
            student.grade = 'D';
        else
            student.grade = 'F';
    }
    else
        student.grade = 'Z';
};

void highestGrade(studentType student[], int count)
{
    int maxIndex = 0;
    for (int i = 1; i < count; i++)
    {
        if (student[i].testScore > student[maxIndex].testScore)
            maxIndex = i;
    }

    cout
        << "--------------------------------" << "\n";
    cout << "Mahasiswa dengan Nilai Tertinggi" << "\n";
    cout << "Nama: " << student[maxIndex].studentFName << " " << student[maxIndex].studentLName << "\n";
    cout << "Skor: " << student[maxIndex].testScore << "\n";
    cout << "Grade: " << student[maxIndex].grade << "\n\n";
};

void output(studentType student[], int count)
{
    cout << "--------------------" << "\n";
    cout << "Data Semua Mahasiswa" << "\n";
    for (int i = 0; i < count; i++)
    {
        cout << "Mahasiswa ke-" << i + 1 << ":" << "\n";
        cout << "Nama: " << student[i].studentFName << " " << student[i].studentLName << "\n";
        cout << "Skor: " << student[i].testScore << "\n";
        cout << "Grade: " << student[i].grade << "\n\n";
    }
}
