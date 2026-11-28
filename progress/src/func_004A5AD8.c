typedef struct { s16 delta; s16 index; void *pfn; } VEntry;
typedef struct { u8 pad0[0x6C]; VEntry *vtbl; } Obj4A60E0;
extern Obj4A60E0 *D_0055FA44[];

void func_004A6080(s32 x) {
    Obj4A60E0 *m = D_0055FA44[0];
    VEntry *vt = m->vtbl;

    ((void (*)(void *, s32 *))vt[35].pfn)((char *)m + vt[35].delta, &x);
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x14];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    char unk3C[0x20];
    char unk5C[0x20];
    char unk7C[0x20];
} McState;
extern McState D_007E1B50;
s32 func_004A48F8(s32, s32, s32);
char *func_004C7848(char *, const char *);

s32 func_004A5BF8(s32 a0, s32 a1, char *a2, char *a3, s32 a4, s32 a5) {
    s32 r = func_004A48F8(a0, a1, 11);
    D_007E1B50.unk24 = a4;
    D_007E1B50.unk38 = a5;
    func_004C7848(D_007E1B50.unk3C, a2);
    func_004C7848(D_007E1B50.unk5C, a3);
    return r;
}

s32 func_004A5B68(s32 a0, s32 a1, char *a2, char *a3, s32 a4, s32 a5) {
    s32 r = func_004A48F8(a0, a1, 8);
    D_007E1B50.unk28 = a4;
    D_007E1B50.unkC = a5;
    func_004C7848(D_007E1B50.unk3C, a3);
    func_004C7848(D_007E1B50.unk5C, a2);
    return r;
}

s32 func_004A5AD8(s32 a0, s32 a1, char *a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 r = func_004A48F8(a0, a1, 6);
    D_007E1B50.unk2C = a3;
    D_007E1B50.unk30 = a4;
    D_007E1B50.unk34 = a5;
    D_007E1B50.unk8 = a6;
    func_004C7848(D_007E1B50.unk7C, a2);
    return r;
}
