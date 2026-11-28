typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u16 unk14;
    u16 unk16;
} Obj505DF0;

s32 func_00505DF0(s32 arg0, Obj505DF0 *obj, s32 *outA, s32 *outB) {
    s32 v;

    if (arg0 != 0 && obj != NULL && (obj->unk8 & 8) && outA != NULL) {
        v = obj->unk10;
        *outA = v;
        v = obj->unk14;
        *outB = v;
        return 8;
    }
    return 0;
}
