#include <stdio.h>

int main(){
    switch (choice) {
    case 1:
        printf("Chuc nang 1\n");
        break; // Thoát khỏi switch
    case 2:
    case 3:    // Gom nhiều case chung xử lý (tận dụng fall-through)
        printf("Chuc nang 2 hoac 3\n");
        break;
    default:   // Chạy khi không khớp case nào ở trên
        printf("Lua chon khong hop le\n");
}

}
