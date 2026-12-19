/* identical to func_001071B0 (matched), with its names changed by decompdecomp */
s32 D_00551FD0;
struct LocalList { s32 unk0; s32 value; u8 pad8[0xC]; struct LocalList *next; };
typedef struct LocalList LocalList;
typedef struct {
    u8 pad0[0x10]; u8 unk10[0x90]; u8 unkA0[0x10]; u8 unkB0[0x30];
    unsigned long bits0:7; unsigned long flag7:1; unsigned long bits8:56;
} Obj105F60Local;
s32 func_00317658(s32, s32, s32);
s32 func_00105FE0(s32);
s32 func_00344648(s32, Obj105F60Local *, void *, void *, void *);
extern s32 D_0055F9C4[2];

void func_00107578(u32 idx, s32 **outEntries, u32 *outCount) {
    u32 count = *(u32 *)((char *)&D_00628730 + 4);
    if (idx < count) {
        u32 *buckets = *(u32 **)((char *)&D_00628730 + 0x10);
        buckets += idx * 2;
        *outEntries = (s32 *)buckets[0];
        *outCount = buckets[1];
    } else {
        *outEntries = 0;
        *outCount = 0;
    }
}

s32 func_001071C0(s32 arg0) {
    LocalList *p;
    for (p = (LocalList *)func_00317658(*(s32 *)(u32)0x0055F9C0, *(s8 *)(u32)0x0055F920, 1);
         p != 0; p = p->next) {
        if (func_00105FE0(p->value) == arg0) return 1;
    }
    return 0;
}

void func_001AA450(s32 arg0) { D_00551FD0 = arg0; }

void func_00105F60(Obj105F60Local *obj) {
    obj->flag7 = func_00344648(D_0055F9C4[0], obj,
        obj->unk10, obj->unkA0, obj->unkB0);
}
