typedef struct { s16 delta; s16 index; void *pfn; } VtblEntry;
typedef struct {
    u8 pad0[0x4C]; VtblEntry *vtbl; u8 pad50[0x1010]; void *unk1060;
} ScriptObj;
ScriptObj *func_003192A0(s32, s32);
s32 func_00481AA0(void *, s32, f32);
s32 func_001A7F70(s32 id) {
    ScriptObj *o = func_003192A0(D_0055F9C0, id);
    if (o != NULL && o->unk1060 != NULL) {
        return func_00481AA0(o->unk1060, 0x42, 0.5f);
    }
}
