s32 func_004BD7E0(s32, s32);
s32 func_00311858(s32, s32, s32);
void func_00311958(s32, const char *);
void func_003119A0(s32, const char *);
void func_003119E8(s32);
extern s32 D_0055F904;
extern char D_006016E0[];
extern char D_006016F0[];

void func_00303298(void *arg0, s32 arg1, s32 arg2) {
    s32 id;
    id = func_00311858(func_004BD7E0(0x78, 0x4B), arg1, arg2);
    *(s32 *)((u8 *)arg0 + 0x200) = id;
    D_0055F904 = id;
    func_00311958(*(s32 *)((u8 *)arg0 + 0x200), D_006016E0);
    func_003119A0(*(s32 *)((u8 *)arg0 + 0x200), D_006016F0);
    func_003119E8(*(s32 *)((u8 *)arg0 + 0x200));
}

s32 func_003546D8(s32, s8 *);
s8 *func_004C742C(s8 *, s8 *);
extern char D_00601700[];
extern s8 D_006368B8;
s8 *func_00303320(void *arg0, s8 *arg1) {
    D_006368B8 = 0;
    func_003546D8(0x200, &D_006368B8);
    func_004C742C(&D_006368B8, *(s8 **)((u8 *)arg0 + 0x218));
    func_004C742C(&D_006368B8, D_00601700);
    func_004C742C(&D_006368B8, arg1);
    return &D_006368B8;
}

s32 func_003797C8(void *, s32, void *);
void func_004C6520(void *, const char *, void *, s32 *);
extern char D_006016D0[];
extern char D_006016D8[];
s32 func_00303208(void *unused, void *arg1) {
    s32 scratch[128];
    s32 resultCount;
    s32 output;
    s32 i;

    i = 0;
    func_004C6520(arg1, D_006016D0, scratch, &resultCount);
    if (resultCount > 0) {
        do {
            func_004C6520(arg1, D_006016D8, &output, 0);
            i += 1;
            func_003797C8(arg1, 0, scratch);
        } while (i < resultCount);
    }
    return 1;
}

typedef int s128 __attribute__((mode(TI)));
s32 func_002EC950(s32, s32, void *, void *);
void *func_00303418(void *arg0) {
    s32 flags;
    s32 temp;
    s8 *p = (s8 *)arg0;

    flags = *(s32 *)(p + 0x28);
    temp = flags & 0x20000;
    if (temp != 0) {
        return p + 0x40;
    }
    temp = flags & 0x8000;
    if (temp != 0) {
        *(s128 *)(p + 0x40) = *(s128 *)(p + 0x100);
        *(s32 *)(p + 0x28) = flags | 0x20000;
        return p + 0x40;
    }
    temp = *(s32 *)(p + 0xD0);
    if (temp != 0) {
        func_002EC950(temp, *(s32 *)(p + 0xD4), p + 0x30, p + 0x40);
        flags = *(s32 *)(p + 0x28);
        *(s32 *)(p + 0x28) = flags | 0x20000;
    }
    return p + 0x40;
}
