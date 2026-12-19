/* identical to func_00172FF0 in SLUS-21045 VN (matched), with its names changed by decompdecomp */
/* identical to func_001A1060 in SLUS-21172 CGT PS2 (matched), with its names changed by decompdecomp */
s32 D_0055F9C0;
/* An object looked up by id in the list at D_0055F9C0 */
typedef struct {
    u8 pad0[8];
    u32 flags;        /* 0x008 */
    u8 padC[0x434];
    s32 unk440;       /* 0x440 */
    s32 unk444;       /* 0x444 */
    u8 pad448[0x10];
    s32 unk458;       /* 0x458 */
} Obj_003192A0;

Obj_003192A0 *func_003192A0(s32 list, s32 id);

s32 func_001A1000(s32 id) {
    return func_003192A0(D_0055F9C0, id)->unk440;
}

s32 func_001A1030(s32 id) {
    return func_003192A0(D_0055F9C0, id)->unk458;
}

void func_001A1060(s32 id, s32 on) {
    Obj_003192A0 *obj = func_003192A0(D_0055F9C0, id);

    if (obj != NULL) {
        if (on)
            obj->flags |= 0x1000;
        else
            obj->flags &= ~0x1000;
    }
}

s32 func_001A10C8(s32 id) {
    Obj_003192A0 *obj = func_003192A0(D_0055F9C0, id);

    if (obj != NULL)
        return obj->unk444;
    return 0xC;
}
