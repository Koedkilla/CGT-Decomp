extern char func_003322C8[];

void func_0017F110(void) {
    (*(void (**)(void))(func_003322C8 + 0x2A8))();
}

void func_001714C0(void *a, s32 b);

void func_0017EC08(u8 *self) {
    func_001714C0(self + 0x924, 2);
}

void func_0017EB40(u8 *self) {
    switch (*(s32 *)(self + 0xE84)) {
    case 19:
        *(s32 *)(self + 0xE74) = 1;
        break;
    case 2:
        *(s32 *)(self + 0xE74) = 2;
        break;
    case 1:
        *(s32 *)(self + 0xE74) = 3;
        break;
    case 0:
    default:
        *(s32 *)(self + 0xE74) = 4;
        break;
    }
}

typedef struct { u8 pad0[0x4EC]; s32 unk4EC; u8 pad4F0[0x128]; s32 unk618; } NgObj17E;

void func_0017E720(NgObj17E *self) {
    u8 *dst; u8 *src; s32 i;
    dst = (u8 *)self + self->unk4EC * 0x170 + 0xBA0;
    for (i = 0, src = (u8 *)self; i < 4; i++) {
        u8 *e = dst + i * 0x30;
        e[0x90] = src[0x5C0];
        e[0x91] = src[0x5C1];
        e[0x92] = src[0x5C2];
        e[0x93] = self->unk618 * src[0x5C3] / 255;
        src += 4;
    }
}
