typedef struct NgAttr {
    s32 tag;
    long value;
} NgAttr;

typedef struct NgPane {
    u8 pad0[0x58];
    u8 unk58[0x4D0 - 0x58];
    s32 unk4D0;
    u8 pad4D4[0x5C0 - 0x4D4];
    u8 unk5C0[0x8A0 - 0x5C0];
    s32 unk8A0;
    s32 unk8A4;
    u8 pad8A8[0x8C0 - 0x8A8];
    u8 unk8C0[0x10];
    s32 unk8D0;
} NgPane;

extern u8 func_00330398[];

s32 func_00187CB8(s32 parent, void *owner, NgAttr *attrs, s32 n);

#define NG_SET(t, v) (a[n].tag = (t), a[n].value = (long)(v), n++)

void func_00169200(NgPane *o) {
    NgAttr a[64];
    s32 n;

    n = 0;
    NG_SET(9, 0);
    NG_SET(0xB, 0);
    NG_SET(0x15, 0);
    NG_SET(0x2A, 0);
    NG_SET(0xE, 0);
    NG_SET(0x10, 0);
    NG_SET(0x3B, 0);
    NG_SET(0x3D, 0);
    NG_SET(0x3F, 0);
    NG_SET(0x41, 0);
    NG_SET(0x43, 0);
    NG_SET(0x44, 0);
    NG_SET(0x45, 0);
    NG_SET(0x46, 0);
    NG_SET(0x48, 0x40);
    NG_SET(0x3A, 1);
    o->unk4D0 = 0;
    NG_SET(0x12, o->unk5C0);
    NG_SET(0x1A, 1);
    o->unk8A0 = func_00187CB8(0, o->unk58, a, n);

    n = 0;
    NG_SET(9, 0);
    NG_SET(0xB, 0);
    NG_SET(0x15, 0);
    NG_SET(0x2A, 0);
    NG_SET(0xE, 0);
    NG_SET(0x10, 0);
    NG_SET(0x3B, 0);
    NG_SET(0x3D, 0);
    NG_SET(0x3F, 0);
    NG_SET(0x41, 0);
    NG_SET(0x48, o->unk8D0 * 4 / 3);
    NG_SET(0x39, o->unk8C0);
    NG_SET(0x12, func_00330398 + 0x598);
    o->unk8A4 = func_00187CB8(0, o->unk58, a, n);
}
