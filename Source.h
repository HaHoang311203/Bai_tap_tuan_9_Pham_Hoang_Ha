#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

typedef struct {
    int ngay, thang, nam;
}Ngay;

typedef struct {
    char maSV[8];
    char hoTen[50];
    int gioiTinh;
    Ngay ngaySinh;
    char diaChi[100];
    char lop[12];
    char khoa[7];
}SinhVien;

typedef struct Node {
    SinhVien data;
    struct Node *next;
}Node;

typedef struct {
    Node *first;
    Node *last;
}List;

Ngay Init_Ngay(int ngay, int thang, int nam);

void copy_char(char* x, const char* y);

SinhVien Init_SinhVien(const char* MaSV, const char* hoTen, int gioiTinh, Ngay ngaySinh, const char* diaChi, const char* lop, const char* khoa);

Node* Init_Node(SinhVien data);

List* Init_List();

void Scan_SinhVien(List* DS_SinhVien, SinhVien data);

int Compare_MSSV(char* MSSV1, char* MSSV2);

void Arrange_SinhVien(List* DS_SinhVien);

void Scan_SinhVien_Sorted(List* DS_SinhVien, SinhVien data);

void print_char(char* c);

void print_Ngay(Ngay n);

void print_DS_SinhVien(List* DS_SinhVien);

void print_SinhVien(SinhVien SV);

bool Compare_Ngay(Ngay n1, Ngay n2);

void Find_NgaySinh(List* DS_SinhVien);

void Delete_NgaySinh(List* DS_SinhVien);
