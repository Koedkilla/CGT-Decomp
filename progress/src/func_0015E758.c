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

extern s32 D_00F639C0[];
extern s32 D_00F639C8[];
extern s32 D_00F639CC[];
extern s32 D_00F639D0[];
extern s32 D_00F639D8[];
extern s32 D_00F639DC[];
extern NgProfile *D_003306EC[];

void func_0015FA60(void);
void func_0015FA78(void);
s32 func_0015FA88(void);
void func_0015FDE8(void);
s32 func_0015FF00(void);
s32 func_0015FF20(void);
void func_00160328(s32 mode, char *name, s32 arg);
void func_00160480(s32 arg);
s32 func_0015E908(NetTask *task);

void func_0015E7A0(NetCbObj *obj)
{
    func_0015FA78();
    if (obj->cb != NULL) {
        obj->cb(D_00F639C8[0]);
    }
}

void func_0015E7D8(void)
{
    func_0015FA60();
    D_00F639CC[0] = 3;
    D_00F639DC[0] = 2;
}

s32 func_0015E758(void)
{
    if (func_0015FF00() != 0) {
        return 0;
    }
    D_00F639C8[0] = func_0015FF20();
    func_00160480(D_00F639C0[0]);
    return 1;
}

s32 func_0015E868(NetTask *arg0)
{
    if (func_0015FA88() != 0) {
        return 0;
    }
    if (func_0015FF00() != 0) {
        return 0;
    }
    if (D_00F639CC[0] > 0) {
        D_00F639CC[0]--;
        return 0;
    }
    func_0015FDE8();
    func_00160328(1, D_003306EC[0][D_00F639D8[0]].name, D_00F639D0[0]);
    arg0->unk18 = func_0015E908;
    return 0;
}
