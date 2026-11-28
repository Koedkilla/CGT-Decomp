/* identical to func_00149ED0 (matched), with its names changed by decompdecomp */
typedef struct NgWidget {
    char pad0[0x80];
    s32 x80;
} NgWidget;

typedef struct NgThreadParam {
    s32 status;
    void (*entry)(void *);
    void *stack;
    s32 stackSize;
    void *gpReg;
    s32 initPriority;
    s32 currentPriority;
    u32 attr;
    void *option;
    s32 waitType;
    s32 waitId;
    s32 wakeupCount;
} NgThreadParam;

typedef struct NgName {
    char s[0x40];
} NgName;

extern s32 D_00F5D978[];
extern s32 D_00F5D980[];
extern s32 D_00F5D9A0[2];
extern NgThreadParam D_00F5DA00;
extern u8 D_00F5DA30[];
extern s32 D_00325074;
extern s32 D_00325084;
extern NgName D_003250A0[];
extern s32 D_0032EC3C;
extern s32 D_0032EC4C;
extern s32 D_0032EC50;
extern u8 D_0037B690[];

void func_0016CA58(s32, s32, s32);
s32 func_00137010(void);
void func_0012B890(s32, void *);
void func_0015B8D0(void);
void func_00149EF8(s32);
void func_00158880(s32);
void func_00149890(void *);
void *func_0019C8DC(void *, s32, s32);
s32 func_0013C4C8(void);
s32 func_001A53E0(NgThreadParam *);
s32 func_001A6720(s32, void *);

void func_001569D8(s32 arg0, NgWidget *w) {
    func_0016CA58(D_00F5D978[w->x80], 0x10, 6);
}

void func_0014A178(long arg0, long arg1) {
    s32 idx = arg1;

    if (func_00137010() == 2) {
        D_00325084 = D_00F5D980[idx];
        D_0032EC3C = idx;
        func_0012B890(D_00F5D978[idx], &D_003250A0[1]);
        func_0015B8D0();
        if (D_00325074 != 0) {
            func_00149EF8(idx);
        }
    }
}

void func_0014A210(void) {
    if (D_00F5D9A0[0] == 0 && D_00F5D9A0[1] != 0) {
        D_0032EC3C = 1;
    } else {
        D_0032EC3C = 0;
    }
    D_00325084 = D_00F5D980[D_0032EC3C];
    func_00158880(D_00325084);
}

void func_001498F0(void) {
    D_0032EC50 = 0;
    D_0032EC4C = 0;
    func_0019C8DC(&D_00F5DA00, 0, 0x30);
    D_00F5DA00.entry = func_00149890;
    D_00F5DA00.stack = D_00F5DA30;
    D_00F5DA00.stackSize = 0x2000;
    D_00F5DA00.gpReg = 0;
    D_00F5DA00.initPriority = func_0013C4C8() + 1;
    D_00F5DA00.option = D_0037B690;
    func_001A6720(func_001A53E0(&D_00F5DA00), 0);
}
