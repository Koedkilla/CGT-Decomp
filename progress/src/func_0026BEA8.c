/* identical to func_0026BDA8 (matched), with its names changed by decompdecomp */
typedef struct Mgr26B {
    u8 pad0[0x78];
    s32 unk78;
} Mgr26B;

typedef struct Obj552050_26B {
    u8 pad0[0x403C];
    s32 unk403C;
} Obj552050_26B;

typedef struct Node563EB0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Node563EB0;

extern u32 D_0055620C[];
extern Mgr26B *D_006323A8[];
extern Obj552050_26B *D_00552050[];
extern s32 D_005561FC[];
extern s32 D_00556200[];
extern s32 D_00556204[];
extern u8 D_0065E980[];
extern char D_005F8C80[];
extern char D_005F8C98[];
extern s32 D_00563EB0[];

void func_0026DF48(Mgr26B *);
void func_003BD0D0(void *);
void func_003BD1A0(void *);
void func_0026EAB0(void);
void func_00250BE8(void);
s32 func_003BC8C8(void *, char *, s32);
s32 func_003BC9B8(void *);
void func_0026EA70(void);
Node563EB0 *func_003C8A60(s32, u32);

void func_0026BC50(void)
{
    Node563EB0 *n = func_003C8A60(D_00563EB0[0], 0x4E35010F);
    n->unk4 = n->unk8;
}

void func_0026BC98(void)
{
    if (D_00552050[0]->unk403C == 0) {
        D_005561FC[0] = func_003BC8C8(D_0065E980, D_005F8C80, 0);
        D_00556200[0] = func_003BC8C8(D_0065E980, D_005F8C98, 0);
    }
    D_00556204[0] = func_003BC9B8(D_0065E980);
    func_0026EA70();
}

void func_0026BD20(void)
{
    if (D_00552050[0]->unk403C == 0) {
        func_003BD0D0(D_0065E980);
    }
    func_003BD1A0(D_0065E980);
    func_0026EAB0();
    func_00250BE8();
    D_005561FC[0] = 0;
    D_00556200[0] = 0;
    D_00556204[0] = 0;
}

void func_0026BEA8(s32 arg0)
{
    u32 i;

    for (i = 0; i < D_0055620C[0]; i++) {
        if (D_006323A8[i]->unk78 == arg0) {
            func_0026DF48(D_006323A8[i]);
        }
    }
}
