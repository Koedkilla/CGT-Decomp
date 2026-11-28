typedef struct NetTask {
    char pad0[0x18];
    s32 (*unk18)(struct NetTask *);
} NetTask;

typedef struct NgProfile {
    char pad0[0x10C];
    char name[0x100];
} NgProfile; /* 0x20C bytes */

typedef struct NetCbObj {
    u8 pad0[8];
    void (*cb)(s32);
} NetCbObj;

extern s32 D_00F62518[];
extern s32 D_00F62520[];
extern s32 D_00F62524[];
extern s32 D_00F62528[];
extern s32 D_00F6252C[];
extern s32 D_00F62530[];
extern NgProfile *D_003306E8[];

void func_0015FA60(void);
void func_0015FA78(void);
s32 func_0015FA88(void);
void func_0015FDE8(void);
s32 func_0015FF00(void);
s32 func_0015FF20(void);
void func_00160328(s32 mode, char *name, s32 arg);
void func_00160480(s32 arg);
s32 func_0015DE48(NetTask *task);

void func_0015DD10(NetCbObj *obj)
{
    func_0015FA78();
    if (obj->cb != NULL) {
        obj->cb(D_00F62520[0]);
    }
}

void func_0015DD48(void)
{
    func_0015FA60();
    D_00F62524[0] = 3;
    D_00F62530[0] = 2;
}

s32 func_0015DCC8(void)
{
    if (func_0015FF00() != 0) {
        return 0;
    }
    D_00F62520[0] = func_0015FF20();
    func_00160480(D_00F62518[0]);
    return 1;
}

s32 func_0015DDA8(NetTask *arg0)
{
    if (func_0015FA88() != 0) {
        return 0;
    }
    if (func_0015FF00() != 0) {
        return 0;
    }
    if (D_00F62524[0] > 0) {
        D_00F62524[0]--;
        return 0;
    }
    func_0015FDE8();
    func_00160328(0, D_003306E8[0][D_00F6252C[0]].name, D_00F62528[0]);
    arg0->unk18 = func_0015DE48;
    return 0;
}
