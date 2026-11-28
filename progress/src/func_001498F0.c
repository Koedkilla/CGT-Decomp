/* Net GUI overlay (segment ovl_netgui_a), one menu page with two rows.
 * Built by EE-GCC 2.9-991111 cc1 -O2 -G0 (strict aliasing on: the distinct
 * pointer types below matter for the instruction order) and assembled by an
 * as that swaps the insn before an unfilled jal into its delay slot. */
typedef struct NgPair {
    long a;
    long b;
} NgPair;                             /* 16 bytes, passed by value (callee copies) */

typedef struct NgWidget NgWidget;
typedef struct NgLabel NgLabel;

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

extern NgLabel *D_00F5D978[];         /* the rows' text widgets */
extern NgWidget *D_00F5D980[];        /* the rows */
extern s32 D_00F5D9A0[2];
extern NgThreadParam D_00F5DA00;
extern u8 D_00F5DA30[];               /* the thread's stack, 0x2000 bytes */
extern s32 D_00325074;
extern NgWidget *D_00325084;          /* the focused widget */
extern NgPair D_003250A0[];           /* colours */
extern s32 D_0032EC3C;                /* the selected row */
extern s32 D_0032EC4C;
extern s32 D_0032EC50;
extern u8 D_0037B690[];

s32 func_00137010(void);
void func_0012B890(NgLabel *, NgPair);
void func_0015B8D0(void);
void func_00149EF8(s32);
void func_00158880(NgWidget *);
void func_00149890(void *);
void *func_0019C8DC(void *, s32, s32);          /* memset */
s32 func_0013C4C8(void);
s32 func_001A53E0(NgThreadParam *);             /* CreateThread */
s32 func_001A6720(s32, void *);                 /* StartThread */

void func_0014A178(s32 arg0, long arg1) {
    s32 idx = arg1;
    s32 ret;

    if (func_00137010() == 2) {
        D_0032EC3C = idx;
        D_00325084 = D_00F5D980[idx];
        func_0012B890(D_00F5D978[idx], D_003250A0[4]);
        func_0015B8D0();
        if (D_00325074 != 0) {
            func_00149EF8(idx);
        }
        ret = 1;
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
