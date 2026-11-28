typedef struct NgEnt50 {
    u8 pad0[0x14];
    s32 state;          /* 0x14 */
    s32 f18;            /* 0x18 */
    u8 pad1C[0x34];
} NgEnt50;              /* 0x50 */

typedef struct NgEnt78 {
    u8 pad0[0x18];
    s32 state;          /* 0x18 */
    u8 pad1C[0x34];
    s8 id;              /* 0x50 */
    u8 pad51[7];
    s32 owner;          /* 0x58 */
    u8 pad5C[0x1C];
} NgEnt78;              /* 0x78 */

typedef struct NgObj {
    u8 pad0[0x34];
    NgEnt50 *ent;       /* 0x34 */
    u8 pad38[0xC];
    u32 nEnt;           /* 0x44 */
    u8 pad48[0x1C];
    NgEnt78 *obj;       /* 0x64 */
    u32 nObj;           /* 0x68 */
} NgObj;

extern s32 D_00552050[];
u8 *func_00156418(s32 mgr, s32 id);

static inline s32 NgObjIsReady(NgObj *o, u32 i) {
    if (o->obj == NULL) {
        return 0;
    }
    return o->obj[i].state == 2;
}

s32 func_0015DAA0(NgObj *o) {
    u32 i;

    for (i = 0; i < o->nEnt; i++) {
        if (o->ent[i].state == 2 && o->ent[i].f18 != 0) {
            return 1;
        }
    }
    return 0;
}

void func_0015DAF0(NgObj *o, s32 idx) {
    u8 *r;

    r = func_00156418(D_00552050[0], o->obj[idx].id);
    if (r != NULL) {
        r[0x14] |= 2;
    }
}

s32 func_0015DB58(NgObj *o, s32 owner) {
    u32 i;
    s16 n;

    n = 0;
    for (i = 0; i < o->nObj; i++) {
        if (o->obj[i].owner == owner) {
            n++;
        }
    }
    return n;
}

s32 func_0015DBB0(NgObj *o, s32 owner) {
    u32 i;
    s16 n;

    n = 0;
    for (i = 0; i < o->nObj; i++) {
        if (o->obj[i].owner == owner && NgObjIsReady(o, i) == 1) {
            n++;
        }
    }
    return n;
}
