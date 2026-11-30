typedef struct {
    u8 pad0[0x1FC];
    s32 unk1FC;
} SysObj;

typedef struct {
    u8 pad0[0x10];
    u16 count;
} PtrList;

typedef struct {
    u8 pad0[0x4DC];
    s32 unk4DC;
} ListElem;

extern s32 D_006262C8[];
extern u8 D_00627950[];
extern SysObj *D_0055F980[];
extern s32 D_00552E4C[];
extern s32 D_00551FD0[];
extern PtrList D_00627098[];

s32 func_00158C48(void *);
ListElem *func_0014EE88(PtrList *, s32);

void func_0016C3E8(void) {
    s32 r;
    s32 i;

    if (D_006262C8[0] == 0) return;
    if (func_00158C48(D_00627950) == 0) return;
    if (D_0055F980[0]->unk1FC & 1) {
        r = 0;
    } else {
        switch (D_00552E4C[0]) {
        case 0x16: case 0x17: case 0x18: case 0x19:
        case 0x1D:
        case 0x2D:
            r = 0;
            break;
        default:
            r = D_00551FD0[0];
            break;
        }
    }
    if (r == 0) return;
    for (i = 0; i < D_00627098[0].count; i++) {
        func_0014EE88(D_00627098, i)->unk4DC = i;
    }
}
