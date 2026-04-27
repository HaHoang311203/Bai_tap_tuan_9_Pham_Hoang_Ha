#include "Source.h"

int main() {
    List* DS = Init_List();

    SinhVien sv[20];
    sv[0] = Init_SinhVien("SV001", "Nguyen Van A", 1, Init_Ngay(15, 8, 2003), "Ha Noi", "KTPM1", "CNTT");
    sv[1] = Init_SinhVien("SV005", "Tran Thi B", 0, Init_Ngay(15, 8, 2003), "Hai Phong", "KTPM1", "CNTT");
    sv[2] = Init_SinhVien("SV009", "Le Thanh C", 1, Init_Ngay(15, 8, 2003), "Da Nang", "KTPM2", "CNTT");
    sv[3] = Init_SinhVien("SV002", "Pham Van D", 1, Init_Ngay(2, 9, 2004), "Hue", "KTPM3", "CNTT");
    sv[4] = Init_SinhVien("SV008", "Hoang Thi E", 0, Init_Ngay(2, 9, 2004), "Quang Ninh", "KTPM1", "CNTT");
    sv[5] = Init_SinhVien("SV012", "Vu Van F", 1, Init_Ngay(10, 10, 2003), "Nam Dinh", "KHMT1", "CNTT");
    sv[6] = Init_SinhVien("SV003", "Bui Thi G", 0, Init_Ngay(5, 5, 2004), "Thai Binh", "KHMT2", "CNTT");
    sv[7] = Init_SinhVien("SV015", "Do Van H", 1, Init_Ngay(20, 11, 2003), "Vinh Phuc", "KTPM1", "CNTT");
    sv[8] = Init_SinhVien("SV004", "Ngo Thi I", 0, Init_Ngay(8, 3, 2005), "Ha Nam", "KHMT1", "CNTT");
    sv[9] = Init_SinhVien("SV019", "Duong Van K", 1, Init_Ngay(14, 2, 2004), "Bac Ninh", "KTPM2", "CNTT");
    sv[10] = Init_SinhVien("SV006", "Ly Thi L", 0, Init_Ngay(25, 12, 2003), "Hung Yen", "KTPM3", "CNTT");
    sv[11] = Init_SinhVien("SV011", "Trinh Van M", 1, Init_Ngay(1, 1, 2004), "Ha Tinh", "KHMT2", "CNTT");
    sv[12] = Init_SinhVien("SV014", "Dinh Thi N", 0, Init_Ngay(30, 4, 2005), "Nghệ An", "KTPM1", "CNTT");
    sv[13] = Init_SinhVien("SV007", "Lam Van O", 1, Init_Ngay(19, 5, 2003), "Thanh Hoa", "KHMT1", "CNTT");
    sv[14] = Init_SinhVien("SV020", "Phan Thi P", 0, Init_Ngay(22, 7, 2004), "Quang Binh", "KTPM2", "CNTT");
    sv[15] = Init_SinhVien("SV010", "Mai Van Q", 1, Init_Ngay(12, 8, 2003), "Quang Tri", "KTPM3", "CNTT");
    sv[16] = Init_SinhVien("SV016", "Dao Thi R", 0, Init_Ngay(9, 9, 2005), "Ha Noi", "KHMT2", "CNTT");
    sv[17] = Init_SinhVien("SV013", "Chau Van S", 1, Init_Ngay(11, 11, 2004), "Hai Duong", "KTPM1", "CNTT");
    sv[18] = Init_SinhVien("SV018", "Truong Thi T", 0, Init_Ngay(18, 6, 2003), "Hoa Binh", "KHMT1", "CNTT");
    sv[19] = Init_SinhVien("SV017", "Ton Van U", 1, Init_Ngay(27, 10, 2004), "Phu Tho", "KTPM2", "CNTT");

    for (int i = 0; i < 20; i++) {
        Scan_SinhVien(DS, sv[i]); 
    }
    int choice;
    do {
        printf("\n=================== QUAN LY SINH VIEN ===================\n");
        printf("1. In danh sach sinh vien hien tai\n");
        printf("2. Sap xep danh sach theo MSSV tang dan\n");
        printf("3. Tim va in cac sinh vien trung ngay sinh\n");
        printf("4. XOA TAT CA sinh vien trung ngay sinh khoi danh sach\n");
        printf("0. Thoat chuong trinh\n");
        printf("=========================================================\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);
        printf("\n");

        switch (choice) {
            case 1:
                printf("--- DANH SACH SINH VIEN ---\n");
                print_DS_SinhVien(DS);
                break;
            case 2:
                Arrange_SinhVien(DS);
                printf("=> Da sap xep danh sach thanh cong!\n");
                break;
            case 3:
                printf("--- CAC NHOM SINH VIEN TRUNG NGAY SINH ---\n");
                Find_NgaySinh(DS);
                break;
            case 4:
                Delete_NgaySinh(DS);
                printf("=> Da xoa cac sinh vien trung ngay sinh!\n");
                printf("=> Bam '1' de kiem tra lai danh sach hien tai.\n");
                break;
            case 0:
                printf("Tam biet!\n");
                break;
            default:
                printf("Lua chon khong hop le, vui long nhap lai!\n");
        }
    } while (choice != 0);

    return 0;
}