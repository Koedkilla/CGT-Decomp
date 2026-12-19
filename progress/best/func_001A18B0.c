typedef struct { s16 delta; s16 index; void *pfn; } VtblEntry;
typedef struct {
    s32 type;
    u8 pad4[4];
    u32 flags;
    u8 padC[0x40];
    VtblEntry *vtbl;
    f32 unk50;
    u8 pad54[4];
    f32 unk58;
    u8 pad5C[0x124];
    f32 unk180;
} GameObj;
#define VCALL(o,n,T) ((T (*)(void *))(o)->vtbl[n].pfn)((u8 *)(o)+(o)->vtbl[n].delta)
GameObj *func_003192A0(s32,s32);
f32 func_001A18B0(s32 id) {
    GameObj *obj=func_003192A0(D_0055F9C0,id);
    if(obj!=NULL) {
        if(VCALL(obj,4,s32)==1) return obj->unk180;
        switch(obj->type) {
        case 2: return obj->unk58;
        case 3: return obj->unk50;
        case 5: case 6: return 1.0f;
        }
    }
    return 0.0f;
}
