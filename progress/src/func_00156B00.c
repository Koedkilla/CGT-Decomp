typedef struct MissionInfo {
    s32 unk0[5];
    char name[0x100];
    s32 unk114;
} MissionInfo;

extern char D_005EE630[] __attribute__((aligned(8)));
extern s32 D_0057A6E4[];
extern s32 D_00552118[];
extern MissionInfo D_00627950;
extern char D_006290D8[];

s32 func_004BD510(s32);
void func_004BD548(s32, s32);
s32 func_00379C30(char *, s32 *, s32 *, s32, s32);
s32 func_00156C48(void *, s32);
s32 func_004C63D8(s32);
s32 func_004C6458(s32);
void func_001583A0(MissionInfo *);
void func_001583C0(MissionInfo *);
s32 func_001588C8(MissionInfo *, char *, s32);
char *func_004C7848(char *, char *);

s32 func_00156B00(void *arg0)
{
    char path[0x200];
    s32 data;
    s32 size;
    s32 mark;

    __builtin_memcpy(path, D_005EE630, 19);
    mark = func_004BD510(D_0057A6E4[0]);
    if (func_00379C30(path, &data, &size, D_0057A6E4[0], 0x13) == 0 || func_00156C48(arg0, data) == 0) {
        return 0;
    }
    if (func_004C63D8(0x46) == 1) {
        if (func_004C6458(0x46) == 0x6C) {
            func_001583A0(&D_00627950);
        } else {
            func_001583C0(&D_00627950);
        }
        D_00552118[0] = 0;
    } else if (D_006290D8[0] != 0) {
        if (func_001588C8(&D_00627950, D_006290D8, 0) == 0) {
            func_004C7848(D_00627950.name, D_006290D8);
            D_00627950.unk114 = 1;
        }
    }
    func_004BD548(D_0057A6E4[0], mark);
    return 1;
}
