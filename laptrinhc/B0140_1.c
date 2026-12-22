/*Mang ban ghi (ten, diem) giu thu tu giam, co suc chua toi da. Them va xoa theo vi tri,
them (Jill, 740) vao ((Mike, 1105), (Rob, 750), (Paul, 720), (Anna, 660), (Rose, 590), (Jack, 510)) 
Du lieu dau vao: ten va diem
Thao tac can thuc hien: them va xoa theo vi tri tren mang ban ghi*/
#include<stdio.h>
#include<string.h>
#define MAX_SIZE 10

typedef struct {
    char name[32]; /*ten sinh vien nhap vao bang*/
    int score; /*diem sinh vien nhap vao bang*/
} GameEntry;

typedef struct {
    GameEntry entries[MAX_SIZE]; /*cho phep nhieu doi tuong xuat hien thanh 1 danh sach trong */ 
    int numEntries; /*so thu tu cua sinh vien*/
} ScoreBoard;

void initBoard(ScoreBoard *sb){
    sb->numEntries = 0; /*Xac dinh so sinh vien ban dau bang 0 */
}

void PrintScoreBoard(const ScoreBoard *sb){
    if (sb->numEntries == 0) {printf("Trong");}
    else {
        for(int i = 0; i < sb->numEntries; i++) {
            printf("[%d] %-10s : %d\n", i, sb->entries[i].name, sb->entries[i].score);
        }
    }
}

void addEntry( ScoreBoard *sb, char *name, int score) {
    if (sb->numEntries == MAX_SIZE) {
        if (score <= sb->entries[MAX_SIZE - 1].score){
            return;
        } 
    } else {sb->numEntries ++;} 
    
    int i = sb->numEntries - 1;
    while ((i>0) && sb->entries[i-1].score < score) {
        sb->entries[i] = sb->entries[i-1];
        i--;
    }
    strncpy(sb->entries[i].name, name, sizeof(sb->entries[i].name)-1);
    sb->entries[i].name[sizeof(sb->entries[i].name)-1] = '\0';
    sb->entries[i].score = score;
}

int removeEntry(ScoreBoard *sb, int index) {
    if (index < 0 || index >= sb->numEntries) {
        return 0;
    } else {
        for (int i = index; i < sb->numEntries - 1; i++) {
            sb->entries[i] = sb->entries[i+1];
        }
    }
    sb->numEntries --;
}