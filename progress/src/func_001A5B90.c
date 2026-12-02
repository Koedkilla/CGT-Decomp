typedef struct {
    u8 pad0[0x40];
    u8 count;              /* 0x40 */
} Info78;

typedef struct {
    u8 pad0[0x78];
    Info78 *unk78;         /* 0x78 */
} Info20;

typedef struct Obj {
    u8 pad0[0x20];
    Info20 *unk20;         /* 0x20 */
} Obj;

Obj *func_003192A0(s32 list, s32 id);
s32 func_001E6588(Obj *b, s32 mode, Obj *a, u32 idx);

s32 func_001A5B90(s32 id2, s32 id1, u32 idx, s32 flag)
{
    Obj *a = func_003192A0(D_0055F9C0, id1);
    Obj *b = func_003192A0(D_0055F9C0, id2);
    s32 ret;

    if (a != NULL && b != NULL && idx < a->unk20->unk78->count) {
        if (flag == 0)
            ret = func_001E6588(b, 1, a, idx);
        else
            ret = func_001E6588(b, 2, a, idx);
        return ret != 0;
    }
    return 0;
}
