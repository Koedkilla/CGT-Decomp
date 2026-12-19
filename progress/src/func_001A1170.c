typedef struct { u8 pad[0x248]; u32 unk248; } Obj_003192A0;
Obj_003192A0 *func_003192A0(s32 list, s32 id);
u32 func_001A1170(s32 id) {
    Obj_003192A0 *obj = func_003192A0(D_0055F9C0, id);
    if (obj == NULL) return 0;
    return obj->unk248 >> 31;
}
