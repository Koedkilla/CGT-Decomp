/* identical to func_001938E0 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 count;
    void (*entries[0x400])(void);
} FnTable;

extern FnTable D_00339698;

s32 ovl_netgui_a_func_00193860(void (*fn)(void))
{
    if (D_00339698.count >= 0x400) {
        return -1;
    }
    D_00339698.entries[D_00339698.count++] = fn;
    return 0x400 - D_00339698.count;
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    void *unk10;
    u8 pad14[0xC];
    s16 unk20;
    u8 pad22[6];
} NgSlot; /* 0x28 bytes */

extern NgSlot D_00F7CA30[];

void func_001958F8(s32 a0, s16 a1, s16 a2, s16 a3, s16 a4, s16 a5);
void func_00195A48(s32 a0, s32 a1, s16 a2, s16 a3, s16 a4, s16 a5);

void func_001958B0(s32 idx, s16 a1, s16 a2, s16 a3, s16 a4, s16 a5)
{
    func_001958F8(D_00F7CA30[idx].unk4, a1, a2, a3, a4, a5);
}

void func_00195A08(s32 idx, s32 a1, s16 a2, s16 a3, s16 a4, s16 a5)
{
    func_00195A48(D_00F7CA30[idx].unk8, a1, a2, a3, a4, a5);
}

s16 func_001960F8(s32 idx)
{
    if (idx == 0xFFFF) {
        return -1;
    }
    return D_00F7CA30[idx].unk20;
}
