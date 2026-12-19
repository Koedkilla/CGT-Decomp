
typedef struct { u8 pad0[0xC]; s32 unkC; u8 pad10[0xC]; s32 mode; } Obj;
extern s32 D_0057A6E0[];
s32 func_00538370(void);
s32 func_004BD7E0(s32, s32);
void func_005440F8(Obj *, s32, void **, s32);
s32 func_00544198(Obj *o) {
    if (D_0057A6E0[0] != 0)
        return func_00538370();
    s32 result = 0;
    if (o->mode == 0)
        result = func_004BD7E0(0x14, o->unkC);
    else
        func_005440F8(o, 1, (void **)&result, 0x63);
    return result;
}
