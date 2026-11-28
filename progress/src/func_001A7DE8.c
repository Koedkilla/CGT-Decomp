/* An object of the lists kept at D_0055F9C0 (linked through +0x14, flags at +0x248) */
typedef struct Obj1A {
    u8 pad0[0x14];
    struct Obj1A *next;      /* 0x014 */
    u8 pad18[0x230];
    u32 flags;               /* 0x248 */
} Obj1A;

Obj1A *func_00317658(s32 list, s32 type, s32 arg2);
Obj1A *func_00317600(s32 list, s32 type, s32 arg2);

void func_001A7DE8(u8 type, s32 on) {
    Obj1A *p;

    for (p = func_00317658(D_0055F9C0, type, 1); p != NULL; p = p->next) {
        if (on) {
            p->flags |= 0x10000;
        } else {
            p->flags &= ~0x10000;
        }
    }
    for (p = func_00317600(D_0055F9C0, type, 1); p != NULL; p = p->next) {
        if (on) {
            p->flags |= 0x10000;
        } else {
            p->flags &= ~0x10000;
        }
    }
}
