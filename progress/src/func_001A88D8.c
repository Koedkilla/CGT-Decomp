typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct {
    s32 type;                       /* 0x0 */
    u8 pad4[0xD];
    u8 x11;                         /* 0x11 */
    u8 pad12[0xC70 - 0x12];
    Vec4 pos;                       /* 0xC70 */
    u8 padC80[0x11E0 - 0xC80];
    s16 x11E0;                      /* 0x11E0 */
} Obj9C0;

typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

typedef struct {
    u8 pad0[0x4978];
    VtblEntry *vtbl;
} Obj9CC;

extern Obj9CC *D_0055F9CC[];
extern s32 D_00552E58[];
extern s8 D_0055F920[];
extern s32 D_00551834[];
extern s32 D_0055F9DC[];

Obj9C0 *func_003192A0(s32, s32);
s32 func_00347450(s32, s32);
s32 func_00133A38(s32, s32);
void func_0026C0F8(u32, s32, s32);
s32 func_001EC6B8(Obj9C0 *, s16 *, Vec4 *, s32);

void func_001A87C0(s32 arg0) {
    s32 temp_2;

    temp_2 = func_00347450(D_0055F9DC[0], arg0);
    if (temp_2 != 0) {
        func_00133A38(D_00551834[0], temp_2);
    }
}

#define VCALL30(o, id) ((void (*)(void *, s32, s32, s32))(o)->vtbl[30].pfn)((u8 *)(o) + (o)->vtbl[30].delta, D_00552E58[0], (id), 0)

void func_001A88D8(s32 arg0) {
    Obj9C0 *p = func_003192A0(D_0055F9C0, arg0);
    if (p != NULL) {
        if (D_0055F920[0] == p->x11) {
            Obj9CC *o;
            func_0026C0F8(0xF11507C8, 0xBB8, 0);
            o = D_0055F9CC[0];
            VCALL30(o, 0x804);
        }
    }
}

s32 func_001A8510(s32 arg0) {
    s16 out[2];
    Vec4 pos;
    Obj9C0 *p = func_003192A0(D_0055F9C0, arg0);

    if (p != NULL) {
        if (p->type == 1) {
            pos = p->pos;
            if (func_001EC6B8(p, out, &pos, 1) == 1) {
                return out[0];
            }
        }
        return -1;
    }
    return -1;
}

s32 func_001A84C0(s32 arg0) {
    Obj9C0 *p = func_003192A0(D_0055F9C0, arg0);

    if (p != NULL) {
        if (p->type == 1) {
            return p->x11E0;
        }
        return -1;
    }
    return -1;
}
