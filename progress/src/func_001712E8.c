/* identical to func_0016ED50 (matched), with its names changed by decompdecomp */
typedef struct WObj2 WObj2;

typedef struct WClass {
    u8 pad0[0xBC];
    s32 (*fnBC)(WObj2 *obj);
} WClass;

struct WObj2 {
    u8 pad0[0x4C];
    WClass *cls;
    u8 pad50[0x9C - 0x50];
    s32 f9C;
};

s32 func_001712E8(s32 a0, s32 a1, s32 a2, s32 a3, WObj2 *obj)
{
    if (obj->f9C != 0) {
        return obj->cls->fnBC(obj);
    }
    return 0;
}

extern s32 D_0033131C[];
extern long D_0037C888[];
extern long D_0037C890[];
extern f32 D_00F66E10[];

s32 func_001937D0(f32 x);
s32 func_00192408(s32 a, long b);
s32 func_001926B0(s32 a, long b);
f32 func_00192BD8(s32 a);
f32 func_001980A8(f32 x);

void func_0016ED88(void)
{
    s32 i;

    if (D_0033131C[0] == 0) {
        for (i = 0; i <= 0x4000; i++) {
            D_00F66E10[i] = func_001980A8(func_00192BD8(func_001926B0(func_00192408(func_001937D0((f32)i), D_0037C888[0]), D_0037C890[0])));
        }
        D_0033131C[0] = 1;
    }
}

typedef struct TObj {
    u8 pad0[0xC8];
    s32 fC8;
    u8 padCC[0x4FC - 0xCC];
    s32 f4FC;
    s32 f500;
    u8 pad504[0x59C - 0x504];
    s32 f59C;
    u8 pad5A0[0x604 - 0x5A0];
    u32 f604;
} TObj;

typedef struct TMsg {
    s32 type;
    s32 a;
    s32 b;
} TMsg;

s32 func_0016CE98(TObj *obj);
void func_0016EFD0(s32 ctx, s32 timer);
s32 func_0016EF50(s32 ctx, unsigned long interval, TObj *obj, void (*cb)(s32, long));
void func_00171548(s32 target, TObj *obj, TMsg *msg);

void func_0016EE30(s32 id, long data)
{
    TObj *obj = (TObj *)data;
    TMsg msg;

    if (obj->fC8 != 0) {
        func_0016EFD0(func_0016CE98(obj), obj->fC8);
    }
    obj->fC8 = func_0016EF50(func_0016CE98(obj), obj->f604, obj, func_0016EE30);
    if (obj->f59C != 0) {
        msg.type = 9;
        msg.a = obj->f4FC;
        msg.b = obj->f500;
        func_00171548(obj->f59C, obj, &msg);
    }
}

typedef struct ZObj {
    u8 pad0[0x560];
    s32 f560;
    s32 f564;
} ZObj;

void func_0016EEC8(s32 id, long data)
{
    ZObj *obj = (ZObj *)data;

    obj->f560 = 0;
    obj->f564 = 0;
}
