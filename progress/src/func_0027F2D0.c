typedef struct { s16 delta; s16 index; void *pfn; } VEntry;
typedef struct Elem {
    u8 pad0[0x1C];
    u32 lo1C : 15;
    u32 visible : 1;
    u32 hi1C : 16;
    u8 pad20[0x20];
    u8 unk40[0x34];
} Elem;
typedef struct {
    u8 pad0[0x20];
    VEntry *vtbl;
    u8 pad24[0x1C];
    u8 unk40[0x34];
} Obj68;
typedef struct {
    u8 pad0[0x24];
    u8 unk24[0x40];
    s32 unk64;       /* 0x64 */
    Obj68 *unk68;    /* 0x68 */
    Elem *unk6C;     /* 0x6C */
    Elem *unk70;     /* 0x70 */
    Elem *unk74;     /* 0x74 */
    s32 unk78;       /* 0x78 */
    s32 unk7C;
    s32 unk80;
    s32 unk84;       /* 0x84 */
} Obj27F2D0;
typedef struct { u8 pad0[0xC]; s32 cur; u16 count; } List627098;

extern List627098 D_00627098;
extern char *D_00627080[];
extern u8 D_0062B940[];
extern u32 D_00556608[];

s32 func_003C1AB0(void *, u32, s32);
void func_003D7658(s32, u32);
char *func_0014EE88(void *, s32);
void func_001911E0(void *);
s32 func_00190F80(void *);
void func_003D7630(s32, u32);
void func_003C14B8(void *, s32);
void func_003C1250(Elem *, s32);
Elem *func_003C1C00(void *, u32);

static inline void SetVisible(Elem *e, s32 on)
{
    e->visible = on;
}

void func_0027F2D0(Obj27F2D0 *this)
{
    Obj68 *p;
    VEntry *vt;

    this->unk84 = 0;
    switch (this->unk78) {
    case -1:
        break;
    case 0:
        SetVisible(this->unk6C, 1);
        SetVisible(this->unk70, 1);
        SetVisible(this->unk74, 0);
        break;
    case 1:
        SetVisible(this->unk6C, 1);
        SetVisible(this->unk70, 1);
        func_003D7658(func_003C1AB0(this->unk74->unk40, 0x1C6E1BBB, 0), 0x68DCDB2C);
        SetVisible(this->unk74, 0);
        D_00627080[0] = func_0014EE88(&D_00627098, 0) + 0x4E0;
        break;
    case 4:
        SetVisible(this->unk6C, 1);
        SetVisible(this->unk70, 1);
        func_003D7658(func_003C1AB0(this->unk74->unk40, 0x1C6E1BBB, 0), 0x4CBD0249);
        SetVisible(this->unk74, 0);
        break;
    case 2:
        SetVisible(this->unk6C, 1);
        SetVisible(this->unk70, 1);
        func_003D7658(func_003C1AB0(this->unk74->unk40, 0x1C6E1BBB, 0), 0x68DCDB2C);
        SetVisible(this->unk74, 1);
        D_00627080[0] = func_0014EE88(&D_00627098, 0) + 0x4E0;
        break;
    case 3:
        SetVisible(this->unk6C, 1);
        SetVisible(this->unk70, 1);
        func_003D7658(func_003C1AB0(this->unk74->unk40, 0x1C6E1BBB, 0), 0x68DCDB2C);
        SetVisible(this->unk74, 1);
        D_00627080[0] = func_0014EE88(&D_00627098, 1) + 0x4E0;
        break;
    case 5:
        SetVisible(this->unk6C, 1);
        SetVisible(this->unk70, 1);
        SetVisible(this->unk74, 0);
        func_001911E0(D_0062B940);
        break;
    case 6:
        SetVisible(this->unk6C, 1);
        SetVisible(this->unk70, 1);
        if (func_00190F80(D_0062B940) == 1) {
            func_003D7658(func_003C1AB0(this->unk74->unk40, 0x1C6E1BBB, 0), 0x5EBF9CEE);
            SetVisible(this->unk74, 1);
        } else {
            SetVisible(this->unk74, 0);
        }
        break;
    }
    func_003D7630(this->unk64, D_00556608[this->unk78]);
    p = this->unk68;
    vt = p->vtbl;
    ((void (*)(void *))vt[2].pfn)((char *)p + vt[2].delta);
    func_003C14B8(this->unk68->unk40, 0);
    func_003C14B8(this->unk24, 0);
    func_003C1250(this->unk6C, 1);
    func_003C1250(this->unk70, 1);
    SetVisible(func_003C1C00(this->unk24, 0x10DFD4F3), 0);
}
