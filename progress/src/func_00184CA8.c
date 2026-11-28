typedef struct { long d[0x90]; } Buf480;

typedef struct {
    s32 type;
    s32 unk4;
    long value;
} NgArg;

typedef struct NgPane { u8 pad0[0x5A0]; s32 unk5A0; s32 unk5A4; u8 pad5A8[0x944 - 0x5A8]; s32 unk944; s32 unk948; s32 unk94C; u8 unk950[0x974 - 0x950]; s32 unk974; s32 unk978; u8 pad97C[0x988 - 0x97C]; s32 unk988; s32 unk98C; u8 pad990[0xA10 - 0x990]; s32 unkA10[4]; } NgPane;

typedef struct {
    u8 pad0[0x910];
    s32 unk910;
    u8 pad914[0x1270 - 0x914];
    u8 unk1270[0x10];
} NgObj184;

s32 func_00190B30(void *);
void func_001831B8(NgPane *, s32);
void func_001849A0(u8 *a);
s32 func_00191788(s32 a, s32 b, s32 c, s32 d);
void func_0016C7F8(s32, NgArg *, s32);
void func_0016CA68(s32, s32, s32);

void ovl_netgui_a_func_00183E60(NgPane *self) {
    if (func_00190B30(self->unk950)) {
        self->unk94C = 0;
        func_001831B8(self, self->unk948);
    } else {
        self->unk94C = 0;
        func_001831B8(self, self->unk948);
    }
}

void func_001848F8(u8 *a) {
    func_001849A0(a);
    *(s32 *)(a + 0x920) = 0x10000046;
    *(s32 *)(a + 0x924) = 0;
    *(s32 *)(a + 0x928) = 0;
    *(s32 *)(a + 0x92C) = func_00191788(0x50, 0, 0x46, 0);
    *(s32 *)(a + 0xD90) = 0x60000000;
    *(s32 *)(a + 0xD94) = 0;
    *(s32 *)(a + 0xD98) = 0;
    *(s32 *)(a + 0xD9C) = 0;
    *(Buf480 *)(a + 0xDA0) = *(Buf480 *)(a + 0x920);
}

void func_00184CA8(NgObj184 *self) {
    NgArg args[64];

    args[0].type = 0x39;
    args[0].value = (s32)self->unk1270;
    func_0016C7F8(self->unk910, args, 1);
}

void func_001864A8(u8 *a) {
    s32 x = *(s32 *)(a + 0x5A0) + *(s32 *)(a + 0x5D4) + *(s32 *)(a + 0xA1C);
    func_0016CA68(*(s32 *)(a + 0x984), x,
                  ((*(s32 *)(a + 0x5B0) - *(s32 *)(a + 0xA10)) >> 1) + (*(s32 *)(a + 0x5A4) + *(s32 *)(a + 0x5D4)));
    func_0016CA68(*(s32 *)(a + 0x980), x + (*(s32 *)(a + 0xA10) + *(s32 *)(a + 0xA1C)),
                  *(s32 *)(a + 0x5A4) + *(s32 *)(a + 0x5D4));
}
