/*
 * Bai: B0.C.140 - Bang diem cao (High Scores)
 * Y tuong / Cau truc du lieu:
 *   - Dung mang tinh chua cac struct GameEntry (ten, diem), duy tri thu tu giam dan theo 'diem'.
 *   - Them (add): Tim vi tri tu cuoi mang len (tuong tu buoc chen cua Insertion Sort),
 *     dich phai cac phan tu co diem nho hon de giu thu tu.
 *   - Xoa (removeAt): Kiem tra bien index, sau do dich trai cac phan tu phia sau index.
 * Do phuc tap:
 *   - Them 1 phan tu: O(n); Xoa 1 phan tu: O(n).
 *   - Neu thuc hien m thao tac tren bang kich thuoc n: O(m * n).
 */

#include <stdio.h>
#include <string.h>

#define MAX_SIZE 10

/* 0.C1: Dinh nghia struct va typedef */
typedef struct {
    char name[32];
    int score;
} GameEntry;

typedef struct {
    GameEntry entries[MAX_SIZE];
    int numEntries;
} Scoreboard;

/* Ham khoi tao bang diem rong */
void initBoard(Scoreboard *sb) {
    sb->numEntries = 0;
}

/* Ham in bang diem */
void printBoard(const Scoreboard *sb, const char *title) {
    printf("--- %s (n = %d) ---\n", title, sb->numEntries);
    if (sb->numEntries == 0) {
        printf("(Trong)\n");
        return;
    }
    for (int i = 0; i < sb->numEntries; i++) {
        printf("[%d] %-10s : %d\n", i, sb->entries[i].name, sb->entries[i].score);
    }
    printf("\n");
}

/* Ham them mot ban ghi, duy tri thu tu giam dan */
void addEntry(Scoreboard *sb, const char *name, int score) {
    /* Truong hop bien: bang da day */
    if (sb->numEntries == MAX_SIZE) {
        if (score <= sb->entries[MAX_SIZE - 1].score) {
            return; /* Diem thap hon hoac bang nguoi dung cuoi -> bo qua */
        }
    } else {
        sb->numEntries++;
    }

    /* Dich cac phan tu co diem nho hon sang phai */
    int i = sb->numEntries - 1;
    while (i > 0 && sb->entries[i - 1].score < score) {
        sb->entries[i] = sb->entries[i - 1];
        i--;
    }

    /* Gan ban ghi moi vao vi tri thich hop */  
    strncpy(sb->entries[i].name, name, sizeof(sb->entries[i].name) - 1);
    sb->entries[i].name[sizeof(sb->entries[i].name) - 1] = '\0';
    sb->entries[i].score = score;
}

/* Ham xoa ban ghi theo vi tri index (tra ve 1 neu thanh cong, 0 neu loi) */
int removeEntry(Scoreboard *sb, int index) {
    /* 0.K5: Ra soat chi so mang va truong hop bien */
    if (index < 0 || index >= sb->numEntries) {
        printf("Loi: Vi tri xoa %d khong hop le!\n", index);
        return 0;
    }

    for (int j = index; j < sb->numEntries - 1; j++) {
        sb->entries[j] = sb->entries[j + 1];
    }
    sb->numEntries--;
    return 1;
}

/* 0.K2 & 0.K3: Ham thu voi du lieu mau gan truc tiep */
void testSample() {
    Scoreboard sb;
    initBoard(&sb);

    /* Du lieu mau dat cung mot cho de de sua khi van dap */
    GameEntry sampleData[] = {
        {"Mike", 1105},
        {"Rob",  750},
        {"Paul", 720},
        {"Anna", 760},
        {"Rose", 590},
        {"Jack", 510}
    };
    int sampleCount = sizeof(sampleData) / sizeof(sampleData[0]);

    for (int i = 0; i < sampleCount; i++) {
        addEntry(&sb, sampleData[i].name, sampleData[i].score);
    }
    printBoard(&sb, "Bang diem ban dau");

    /* Them Jill 740 */
    addEntry(&sb, "Jill", 740);
    printBoard(&sb, "Sau khi them Jill 740");

    /* Xoa phan tu tai vi tri 3 (Paul 720) */
    removeEntry(&sb, 3);
    printBoard(&sb, "Sau khi xoa vi tri 3");
}

/* 0.K3: Ham thu voi du lieu bien (bang rong, xoa sai index, bang day) */
void testEdgeCases() {
    Scoreboard sb;
    initBoard(&sb);

    printf("=== KIEM THU BIEN ===\n");
    removeEntry(&sb, 0); /* Xoa khi bang rong */

    addEntry(&sb, "A", 100);
    removeEntry(&sb, 5); /* Xoa vi tri vuot qua n */
    removeEntry(&sb, 0); /* Xoa phan tu duy nhat */
    printBoard(&sb, "Sau khi xoa phan tu duy nhat");
}

int main() {
    testSample();
    testEdgeCases();
    return 0;
}