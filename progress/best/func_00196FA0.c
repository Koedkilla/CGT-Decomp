typedef struct NgEnvPkt {
    u8 pad0[0x30];
    unsigned long zbuf;
    u8 pad38[0x90 - 0x38];
    unsigned long test;
} NgEnvPkt;

typedef struct NgDrawEnv {
    u8 pad0[0x70];
    unsigned long test;
} NgDrawEnv;

typedef struct NgRect28 {
    NgEnvPkt *env;
    NgDrawEnv *draw;
    u8 pad8[0x14 - 0x8];
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s32 unk20;
    u16 unk24;
    s16 unk26;
} NgRect28;

extern NgRect28 D_F7CA30[];

void func_00196FA0(s32 dst, s32 src) {
    NgRect28 *s = &D_F7CA30[src];
    NgRect28 *d = &D_F7CA30[dst];
    u16 ztest;

    if (d->unk20 == s->unk20) {
        ztest = s->unk24;
        if (ztest == 0) {
            d->env->zbuf = (unsigned long)s->unk14 | ((unsigned long)(s->unk1E & 0xF) << 24) | ((unsigned long)1 << 32);
        } else {
            d->env->zbuf = (unsigned long)s->unk14 | ((unsigned long)(s->unk1E & 0xF) << 24);
        }
        d->env->test = ztest ? (((unsigned long)(ztest & 3) << 17) | 0x10000) : 0x20000;
        d->draw->test = ztest ? (((unsigned long)(ztest & 3) << 17) | 0x10000) : 0x20000;
    }
}
