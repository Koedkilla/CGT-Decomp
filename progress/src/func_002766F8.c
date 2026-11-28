typedef struct {
    s16 delta;
    s16 index;
    s32 (*pfn)();
} VtblEntry;

typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;                 /* 0x1C */
} Widget_00632834;

typedef struct {
    u8 pad0[0x70];
    s32 unk70;                 /* 0x70 */
    Widget_00632834 *unk74;    /* 0x74 */
    Widget_00632834 *unk78;    /* 0x78 */
    s32 unk7C;                 /* 0x7C */
    Widget_00632834 *unk80;    /* 0x80 */
    Widget_00632834 *unk84;    /* 0x84 */
} Obj_00632834;

/* the pointer is a member of a global object: stores through struct fields make the compiler reload it */
typedef struct {
    Obj_00632834 *unk0;
} Glob_00632834;

typedef struct {
    u8 pad0[0x20];
    VtblEntry *vtbl;           /* 0x20 */
    u8 unk24[0x48];            /* 0x24 */
    s32 unk6C;                 /* 0x6C */
    s32 unk70;                 /* 0x70 */
    s32 unk74;                 /* 0x74 */
    s32 unk78;                 /* 0x78 */
    s32 unk7C;                 /* 0x7C */
} Obj_002766F8;

extern Glob_00632834 D_00632834;
extern void *D_006335A0;

void func_00275DE0(Obj_00632834 *, s32);
void func_00276988(Obj_002766F8 *);
void func_00276998(Obj_002766F8 *);
void func_003BC678(void *, s32, s32);
void func_003C1AB0(void *, s32, s32);
s32 func_003C1C00(void *, s32);
void func_003D7630(Widget_00632834 *, s32);

s32 func_002766F8(Obj_002766F8 *self, s32 msg) {
    switch (msg) {
    case 0x1D:
        self->unk6C = func_003C1C00(self->unk24, 0x214631F9);
        self->unk74 = 0;
        self->unk70 = 0;
        break;
    case 0x15:
        D_00632834.unk0->unk70 = 0;
        D_00632834.unk0->unk78->unk1C |= 0x8000;
        D_00632834.unk0->unk80->unk1C |= 0x8000;
        D_00632834.unk0->unk84->unk1C |= 0x8000;
        func_00275DE0(D_00632834.unk0, 0x08AB9039);
        func_003D7630(D_00632834.unk0->unk78, 0x1471D8FC);
        D_00632834.unk0->unk74->unk1C |= 0x8000;
        func_003D7630(D_00632834.unk0->unk80, 0x15789233);
        self->vtbl[12].pfn((char *)self + self->vtbl[12].delta, 0x1F5, 0);
        func_00276988(self);
        func_003C1AB0(self->unk24, 0xEEA02E0E, 0);
        break;
    case 4:
        func_003BC678(D_006335A0, self->unk7C ? self->unk7C : 0x2AC24A2B, 4);
        break;
    case 5:
        func_00276998(self);
        func_003BC678(D_006335A0, self->unk7C ? self->unk7C : 0x2AC24A2B, 4);
        return 1;
    }
    return 0;
}
