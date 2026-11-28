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
    if (obj->f9C == 0) {
        return 0;
    }
    return obj->cls->fnBC(obj);
}

typedef struct ZObj {
    u8 pad0[0x560];
    s32 f560;
    s32 f564;
} ZObj;

void func_0016EEC8(s32 id, long data)
{
    ZObj *obj = (ZObj *)data;

    obj->f564 = 0;
    obj->f560 = 0;
}
