/* identical to func_001734B0 in SLUS-21045 VN (matched), with its names changed by decompdecomp */
/* identical to func_001A16C0 in SLUS-21172 CGT PS2 (matched), with its names changed by decompdecomp */
s32 D_0055F9C0;
typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct {
    u8 pad0[0x4C4];
    s32 unk4C4;          /* 0x4C4 */
} GameObjSub;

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
    u8 pad184[0x2FC];
    GameObjSub *unk480;  /* 0x480 */
} GameObj;

#define VCALL(o, n, T) ((T (*)(void *))(o)->vtbl[n].pfn)((u8 *)(o) + (o)->vtbl[n].delta)

extern s32 D_0055F9D0;

GameObj *func_003192A0(s32 list, s32 id);
s32 func_001FC798(GameObj *obj, s32 *out);
Vec4 *func_00360F30(s32 list, s32 id);
s32 func_00348718(s32 a, Vec4 *v, f32 f);

s32 func_001A1540(s32 id, s32 arg1, f32 arg2) {
    s32 sp0;
    Vec4 sp10;
    GameObj *obj = func_003192A0(D_0055F9C0, id);

    if (obj != NULL) {
        if (obj->type == 1) {
            func_001FC798(obj, &sp0);
            sp10 = *func_00360F30(D_0055F9D0, arg1);
            return func_00348718(sp0, &sp10, arg2);
        }
        return 0;
    }
    return 0;
}

s32 func_001A15D8(s32 id) {
    GameObj *obj = func_003192A0(D_0055F9C0, id);

    if (obj == NULL) {
        return 0;
    }
    return obj->unk480->unk4C4;
}

void func_001A16C0(s32 id, s32 on) {
    GameObj *obj = func_003192A0(D_0055F9C0, id);

    if (obj != NULL) {
        if (on)
            obj->flags |= 0x10;
        else
            obj->flags &= ~0x10;
    }
}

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
