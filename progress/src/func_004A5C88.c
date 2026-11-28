typedef struct { s32 a, b, c; } McSlot;
extern McSlot D_0057A670[];

McSlot func_004A6048(s32 i) {
    return D_0057A670[i];
}

typedef struct {
    u8 Head[4];
    u16 Reserv1;
    u16 OffsLF;
    u32 Reserv2;
    u32 TransRate;
    u8 pad10[0x1B4];
    u8 Reserve3[512];
} IconSys;

void *func_004C7374(void *, s32, u32);
char *strcpy(char *, const char *);

void func_004A5FE0(IconSys *icon) {
    char head[5] = "PS2D";
    strcpy((char *)icon->Head, "PS2D");
    icon->Reserv1 = 0;
    icon->Reserv2 = 0;
    func_004C7374(icon->Reserve3, 0, 0x200);
}

extern char D_00623360[];
extern char D_00623380[];
extern char D_007E1B40[];
s32 func_004C9058(char *, const char *, ...);

void func_004A5FA8(char *buf, char *name) {
    func_004C9058(buf, D_00623360, D_00623380 + 8, D_007E1B40, name);
}

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x1C];
    s32 unk24;
    u8 pad28[0x10];
    s32 unk38;
    char unk3C[0x20];
    char unk5C[0x20];
} McState;
extern McState D_007E1B50;
s32 func_004A48F8(s32, s32, s32);
char *func_004C7848(char *, const char *);

s32 func_004A5C88(s32 a0, s32 a1, char *a2, char *a3, s32 a4, s32 a5) {
    s32 r = func_004A48F8(a0, a1, 10);
    D_007E1B50.unk24 = a4;
    D_007E1B50.unk38 = a5;
    func_004C7848(D_007E1B50.unk3C, a2);
    func_004C7848(D_007E1B50.unk5C, a3);
    return r;
}
