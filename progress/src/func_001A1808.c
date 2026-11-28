typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

/* An object looked up by id in the list at D_0055F9C0 */
typedef struct {
    s32 type;            /* 0x000 */
    u8 pad4[4];
    u32 flags;           /* 0x008 */
    u8 padC[0x40];
    VtblEntry *vtbl;     /* 0x04C */
    f32 unk50;           /* 0x050 */
    u8 pad54[4];
    f32 unk58;           /* 0x058 */
    u8 pad5C[0x124];
    f32 unk180;          /* 0x180 */
} GameObj;

#define VCALL(o, n, T) ((T (*)(void *))(o)->vtbl[n].pfn)((u8 *)(o) + (o)->vtbl[n].delta)

f32 func_001A1808(GameObj *obj) {
    if (obj != NULL) {
        if (VCALL(obj, 4, s32) == 1) {
            return obj->unk180;
        }
        switch (obj->type) {
        case 2:
            return obj->unk58;
        case 3:
            return obj->unk50;
        case 5:
        case 6:
            return 1.0f;
        }
    }
    return 0.0f;
}
