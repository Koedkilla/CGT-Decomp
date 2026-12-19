/* identical to func_005443E8 (matched), with its names changed by decompdecomp */

typedef struct Obj443E8 { u8 pad0[0xC]; s32 unkC; u8 pad10[0xC]; s32 unk1C; } Obj443E8;
extern s32 D_0057A6E0[];
void *func_00538658(void);
void *func_004BD7E0(s32, s32);
void func_00544550(Obj443E8 *, s32, void **, s32);
void *func_005445F0(Obj443E8 *o) {
    if (D_0057A6E0[0] != 0)
        return func_00538658();
    void *result = 0;
    if (o->unk1C == 0) {
        result = func_004BD7E0(0x10, o->unkC);
    } else {
        func_00544550(o, 1, &result, 0x63);
    }
    return result;
}
