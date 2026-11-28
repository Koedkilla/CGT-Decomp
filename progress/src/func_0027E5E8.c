typedef struct {
    u8 pad0[0x40];
    u8 unk40[0x34];
    u8 unk74;
    u8 pad75[2];
    s8 unk77;
} MenuObj;
typedef struct {
    u8 pad0[4];
    u16 name[1];        /* 0x04 */
    u8 pad[0x3E];
    s32 flags;          /* 0x44 */
} Obj627080;
typedef struct {
    u32 hash;           /* 0x000 */
    u16 text[0x100];    /* 0x004 */
    s32 unk204;         /* 0x204 */
    void (*cb)(void);   /* 0x208 */
    s16 unk20C;         /* 0x20C */
    s32 unk210;         /* 0x210 */
} Dlg632AB0;

extern Obj627080 *D_00627080[];
extern Dlg632AB0 D_00632AB0;
extern s32 D_00556990[];
extern void *D_006335A0[];
extern u8 D_0062B940[];

void func_00250FB0(MenuObj *, s32);
void func_0027E738(MenuObj *);
void func_0027E760(MenuObj *);
void func_0027E7B0(MenuObj *);
void func_003D8860(MenuObj *, s32);
void func_003D87C0(MenuObj *, u8);
void func_001910A8(void *);
void func_0027E2B8(void);
void func_004C5448(u16 *, u16 *);
void func_00289D28(s32, Dlg632AB0 *);
s32 func_003BC678(void *, u32, s32);

s32 func_0027E690(MenuObj *obj, s32 msg)
{
    func_00250FB0(obj, msg);
    switch (msg) {
    case 0x1D:
        func_0027E738(obj);
        return 1;
    case 0x1F5:
        func_0027E760(obj);
        return 1;
    case 0x17:
    case 0x18:
        func_0027E7B0(obj);
        return 1;
    }
    return 0;
}

void func_0027E5E8(MenuObj *obj)
{
    obj->unk77 = 1;
    func_003D8860(obj, 2);
    func_003D87C0(obj, (D_00627080[0]->flags >> 3) & 1);
}

void func_0027E4C8(void)
{
    func_001910A8(D_0062B940);
}

void func_0027E438(void)
{
    D_00632AB0.hash = 0xF7D72E4B;
    D_00632AB0.unk20C = 15;
    D_00632AB0.cb = func_0027E2B8;
    D_00632AB0.unk204 = 0;
    func_004C5448(D_00632AB0.text, D_00627080[0]->name);
    D_00632AB0.unk210 = 6;
    func_00289D28(D_00556990[0], &D_00632AB0);
    func_003BC678(D_006335A0[0], 0xE4FA2308, 4);
}
