/* identical to func_00543A30 (matched), with its names changed by decompdecomp */
/* Object factories (segment cod): allocate with func_003C5D70(size, align), then construct. */
s32 func_003C5D70(s32 size, s32 align);
s32 func_00250E70(s32 obj);
s32 func_0027CFE8(s32 obj);
s32 func_00280368(s32 obj);

s32 func_00543B20(void)
{
    return func_00250E70(func_003C5D70(0x60, 4));
}

s32 func_00543A80(void)
{
    return func_0027CFE8(func_003C5D70(0x32C, 4));
}

s32 func_005439B8(void)
{
    return func_00280368(func_003C5D70(0xE0, 4));
}

typedef struct Obj5439E0 {
    u8 pad0[0x20];
    void *vtbl;
    u8 pad24[0x90 - 0x24];
    s32 unk90;
    s32 unk94;
} Obj5439E0;

extern u8 D_005DE510[];
void func_003BD400(Obj5439E0 *obj);

Obj5439E0 *func_005439E0(void)
{
    Obj5439E0 *obj = (Obj5439E0 *)func_003C5D70(0xA0, 0x10);

    func_003BD400(obj);
    obj->unk90 = 0;
    obj->vtbl = D_005DE510;
    obj->unk94 = 0;
    return obj;
}
