#include "Source.h"

Ngay Init_Ngay(int ngay, int thang, int nam) {
    Ngay p;
    p.ngay = ngay;
    p.thang = thang;
    p.nam = nam;

    return p;
}

void copy_char(char* x, const char* y) {
    while(*y != '\0') {
        *x = *y;
        x++;
        y++;
    }

    *x = '\0';
}

SinhVien Init_SinhVien(const char* MaSV, const char* hoTen, int gioiTinh, Ngay ngaySinh, const char* diaChi, const char* lop, const char* khoa) {
    SinhVien p;
    copy_char(p.maSV, MaSV);
    copy_char(p.hoTen, hoTen);
    p.gioiTinh = gioiTinh;
    p.ngaySinh = ngaySinh;
    copy_char(p.diaChi, diaChi);
    copy_char(p.lop, lop);
    copy_char(p.khoa, khoa);

    return p;
}

Node* Init_Node(SinhVien data) {
    Node* p = (Node*)malloc(sizeof(Node));
    p->data = data;
    p->next = NULL;

    return p;
}

List* Init_List() {
    List* p = (List*)malloc(sizeof(List));
    p->first = p->last = NULL;
    return p;
}

void Scan_SinhVien(List* DS_SinhVien, SinhVien data) {
    Node* p = Init_Node(data);

    if(DS_SinhVien->first == NULL) {
       DS_SinhVien->first = p;
       DS_SinhVien->last = p; 
    }
    else {
        DS_SinhVien->last->next = p;
        DS_SinhVien->last = p;
    }
}

int Compare_MSSV(char* MSSV1, char* MSSV2) {
    int i = 0;
    while(MSSV1[i] != '\0' && MSSV1[i] == MSSV2[i]) {i++;}
    return MSSV1[i] - MSSV2[i];
}

void Arrange_SinhVien(List* DS_SinhVien) {
    Node* p = DS_SinhVien->first;

    while (p != NULL) {
        Node* q = p->next;
        
        while (q != NULL) {
            if(Compare_MSSV(p->data.maSV, q->data.maSV) > 0) {
                SinhVien temp = q->data;
                q->data = p->data;
                p->data = temp;                
            }
            q = q->next;
        }
        p = p->next;
    }
}

void Scan_SinhVien_Sorted(List* DS_SinhVien, SinhVien data) {
    Scan_SinhVien(DS_SinhVien, data);
    Arrange_SinhVien(DS_SinhVien);
}

void print_char(char* c) {
    int i = 0;
    while(c[i] != '\0') {
        printf("%c", c[i]);
        i++;
    }
    printf("\n");
}

void print_Ngay(Ngay n) {
    if(n.ngay < 10) printf("0%d/", n.ngay);
    else printf("%d/", n.ngay);

    if(n.thang < 10) printf("0%d/", n.thang);
    else printf("%d/", n.thang);

    printf("%d\n", n.nam);
}

void print_SinhVien(SinhVien SV) {
    printf("Sinh vien: ");
    print_char(SV.hoTen);

    printf("MSSV: ");
    print_char(SV.maSV);
    
    if(SV.gioiTinh == 0) printf("Gioi tinh: Nu\n");
    else printf("Gioi tinh: Nam\n");

    printf("Ngay sinh: ");
    print_Ngay(SV.ngaySinh);

    printf("Dia chi: ");
    print_char(SV.diaChi);
    
    printf("Lop: ");
    print_char(SV.lop);
    
    printf("Khoa: ");
    print_char(SV.khoa);

    printf("\n");
}

void print_DS_SinhVien(List* DS_SinhVien) {
    Node* p = DS_SinhVien->first;
    int count = 1;

    while (p != NULL) {
        printf("%d. Sinh vien: ", count++);
        print_char(p->data.hoTen);

        printf("MSSV: ");
        print_char(p->data.maSV);

        if(p->data.gioiTinh == 0) {printf("Gioi tinh: Nu\n");}
        else {printf("Gioi tinh: Nam\n");}

        printf("Ngay sinh: ");
        print_Ngay(p->data.ngaySinh);

        printf("Dia Chi: ");
        print_char(p->data.diaChi);

        printf("Lop: ");
        print_char(p->data.lop);

        printf("Khoa: ");
        print_char(p->data.khoa);

        printf("\n");
        p = p->next;
    }
}

bool Compare_Ngay(Ngay n1, Ngay n2) {
    if(n1.ngay == n2.ngay && n1.thang == n2.thang && n1.nam == n2.nam) return 1;
    return 0;
}

void Find_NgaySinh(List* DS_SinhVien) {
    Node* p = DS_SinhVien->first;
    int found = 0;


    while (p != NULL) {
        int duplicated = 0;
        Node* check = DS_SinhVien->first;

        while(check != p) {
            if(Compare_Ngay(check->data.ngaySinh, p->data.ngaySinh)) {
                duplicated = 1;
                break;
            }

            check = check->next;
        }

        if(duplicated == 1) {
            p = p->next;
            continue;
        }

        Node* q = p->next;
        int temp = 0;

        while (q != NULL) {
            if(Compare_Ngay(p->data.ngaySinh, q->data.ngaySinh)) {
                if(temp == 0) {
                    print_SinhVien(p->data);
                    temp = 1;
                    found = 1;
                }
                print_SinhVien(q->data);
            }

            q = q->next;
        }

        p = p->next;
    }

    if(found != 0)  {
        printf("Khong tim thay sinh vien co cung ngay sinh!");
    }
}

void Delete_NgaySinh(List* DS_SinhVien) {
    Node* p = DS_SinhVien->first;
    Node* prev_p = NULL;

    while(p != NULL) {
        Node* q = p->next;
        Node* prev_q = p;
        int is_duplicated = 0;

        while(q != NULL) {
            if(Compare_Ngay(p->data.ngaySinh, q->data.ngaySinh) == 1) {
                prev_q->next = q->next;
                is_duplicated = 1;
                
                if(q == DS_SinhVien->last) {
                DS_SinhVien->last = prev_q;
                }
            
                Node* temp = q;
                q = q->next;
                free(temp);
            }
            else {
                prev_q = q;
                q = q->next;
            }

        }

        if(is_duplicated == 1) {
            Node* temp = p;
            if(prev_p == NULL) {
                DS_SinhVien->first = p->next;
                p = p->next;
            }
            else {
                prev_p->next = p->next;
                p = p->next;
            }
            if(temp == DS_SinhVien->last) {
                DS_SinhVien->last = prev_p;
            }
            free(temp);
        }
        else {
            prev_p = p;
            p = p->next;
        }
    }
}