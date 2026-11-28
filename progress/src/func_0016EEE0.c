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

s32 func_0016ED50(s32 a0, s32 a1, s32 a2, s32 a3, WObj2 *obj)
{
    if (obj->f9C != 0) {
        return obj->cls->fnBC(obj);
    }
    return 0;
}

extern s32 D_003315E8[];

void *func_0016B170(s32 cls, s32 a, s32 b, s32 c, s32 d);

void *func_0016EEE0(s32 a, s32 b, s32 c, s32 d)
{
    return func_0016B170(D_003315E8[0], a, b, c, d);
}

s32 func_0016AFC8(u8 *obj, s32 cls);
s32 func_00171B20(u8 *list, unsigned long interval, u8 *obj, void *data, void *cb);

s32 func_0016EF50(u8 *obj, unsigned long interval, void *data, void *cb)
{
    if (obj == NULL) {
        return 0;
    }
    if (func_0016AFC8((u32)obj, D_003315E8[0]) == 0) {
        return 0;
    }
    return func_00171B20(obj + 0x9D0, interval, obj, data, cb);
}

typedef struct HitObj {
    u8 pad0[0xB8];
    s32 fB8;
    s32 fBC;
    s32 fC0;
    s32 fC4;
    u8 padC8[0x5FC - 0xC8];
    s32 f5FC;
} HitObj;

s32 func_0016EB18(HitObj *obj, s32 x, s32 y, s32 px, s32 py)
{
    if (obj->f5FC != 0) {
        return 1;
    }
    px -= x;
    py -= y;
    return px >= obj->fB8 && px < obj->fC0 && py >= obj->fBC && py < obj->fC4;
}
