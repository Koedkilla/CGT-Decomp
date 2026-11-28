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
    u8 pad0[0x64];
    NgEnt78 *obj;       /* 0x64 */
    u32 nObj;           /* 0x68 */
} NgObj;

static inline s32 NgObjIsReady(NgObj *o, u32 i) {
    if (o->obj != NULL) {
        return o->obj[i].state == 2;
    }
    return 0;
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
