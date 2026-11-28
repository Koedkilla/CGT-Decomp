/* identical to func_00512200 (matched), with its names changed by decompdecomp */
typedef struct Voice {
    s32 unk0;               /* 0x00 */
    s32 unk4;               /* 0x04 */
    double unk8;            /* 0x08 */
    u16 unk10;              /* 0x10 */
    u16 unk12;              /* 0x12 */
    s32 unk14;              /* 0x14 */
    s32 unk18;              /* 0x18 */
} Voice;

typedef struct VoiceOwner {
    u8 pad0[0x48];
    Voice *unk48;           /* 0x48 */
} VoiceOwner;

extern s32 D_0063F46C[];
extern s32 D_008324DC[];
extern s32 D_0057EC68[];
extern char D_0061FC50[];
extern char D_0061FD40[];

s32 func_005126B0(s32 h);
void func_00512988(s32 h, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5);
s32 func_005124E0(VoiceOwner *self);
s32 func_004CA198(s32 size);
s32 func_004DB688(s32 size);
void func_003543E8(char *file, s32 line, char *msg);
void func_00512568(s32 h);
double func_0028D3C8(double a, double b);
s32 func_0028D9F8(double a);
void func_004D5320(s32 sema);
void func_004D5300(s32 sema);
void func_004F1798(s32 a0, s32 a1, s32 a2, s16 a3);

s32 func_00512238(VoiceOwner *self) {
    Voice *v = self->unk48;
    if (v->unk0 == 0) {
        return 0;
    }
    return func_005126B0(v->unk14);
}

void func_005121D0(VoiceOwner *self, s32 a1, s32 a2, s32 a3, u16 a4) {
    Voice *v = self->unk48;
    if (v->unk0 != 0) {
        func_00512988(v->unk14, a1, a2, a3, a4, v->unk10);
    }
}

s32 gs_voice2_005122e8(VoiceOwner *self) {
    Voice *v = self->unk48;
    if ((v->unk14 = func_005124E0(self)) == 0) {
        return 0;
    }
    if ((v->unk18 = func_004CA198(D_008324DC[0])) == 0) {
        func_00512568(v->unk14);
        return 0;
    }
    if ((D_0057EC68[0] = func_004DB688(0x6000)) == 0) {
        func_003543E8(D_0061FC50, 0x2E2, D_0061FD40);
    }
    v->unk8 = 1.0;
    return 1;
}

void func_00512100(VoiceOwner *self, s32 flags, double vol) {
    if (flags & 2) {
        s16 v;
        self->unk48->unk8 = vol;
        v = func_0028D9F8(func_0028D3C8(vol, 16383.5));
        if (D_0063F46C[0] >= 0) {
            func_004D5320(D_0063F46C[0]);
        }
        func_004F1798(1, 0x8010, 0xF81, v);
        func_004F1798(1, 0x8010, 0x1081, v);
        if (D_0063F46C[0] >= 0) {
            func_004D5300(D_0063F46C[0]);
        }
    }
}
