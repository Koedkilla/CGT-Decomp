typedef struct { u8 pad[0x444]; s32 unk444; } Obj_003192A0;
Obj_003192A0 *func_003192A0(s32 list, s32 id);
s32 func_001A10C8(s32 id) {
    Obj_003192A0 *obj = func_003192A0(D_0055F9C0, id);
    if (obj == NULL) return 0xC;
    return obj->unk444;
}
