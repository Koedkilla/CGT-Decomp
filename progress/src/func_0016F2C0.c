/* Segment ovl_netgui_a. All four MATCH byte for byte with EE-GCC 2.9-991111 -Os -G0 + the 2.96 assembler
 * (range checks #913 and #914). */
typedef struct NgObj NgObj;

typedef struct NgVtbl {
    u8 pad0[0x134];
    void (*fn134)(NgObj *);
} NgVtbl;

struct NgObj {
    u8 pad0[0x4C];
    NgVtbl *vtbl;           /* 0x4C */
    u8 pad50[0x144 - 0x50];
    s32 unk144;             /* 0x144 */
    u8 pad148[0x988 - 0x148];
    long unk988;            /* 0x988: 64 bits (long, not long long: that one is 128-bit with SN) */
    s32 unk990;
    s32 unk994;
    u8 pad998[0x9AC - 0x998];
    s32 unk9AC[14];         /* 0x9AC */
};

extern void func_001714C0(s32 *p, s32 n);               /* zero n words */
extern void func_0016B0F0(NgObj *o, s32 *p, s32 n);

void func_0016F2C0(NgObj *o, long arg1) {
    o->unk988 = arg1;
    o->unk994 = 2;
    o->unk990 = 1;
}

void func_0016F2F0(NgObj *o) {
    func_0016B0F0(o, &o->unk144, 3);
}

/* x and y live in stack slots (the ROM stores a2/a3 at sp+0/sp+4 on entry and never reads them). */
void func_0016F300(NgObj *o, s32 arg1, volatile s32 x, volatile s32 y) {
    func_001714C0(o->unk9AC, 14);
}

void func_0016FBC0(NgObj *o) {
    o->vtbl->fn134(o);
}
