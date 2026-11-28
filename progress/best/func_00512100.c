typedef struct Voice {
    s32 unk0;               /* 0x00 */
    s32 unk4;               /* 0x04 */
    double unk8;            /* 0x08: volume */
    u16 unk10;              /* 0x10 */
    u16 unk12;              /* 0x12 */
    s32 unk14;              /* 0x14 */
    s32 unk18;              /* 0x18 */
} Voice;

typedef struct VoiceOwner {
    u8 pad0[0x48];
    Voice *unk48;           /* 0x48 */
} VoiceOwner;

extern s32 D_0063F46C[];    /* semaphore id, < 0 = none */
double func_0028D3C8(double a, long b);   /* SN dpmul; b = bit pattern of 16383.5 */
s32 func_0028D9F8(double a);              /* SN dptoli */
void func_004D5320(s32 sema);
void func_004D5300(s32 sema);
void func_004F1798(s32 core, s32 reg, s32 voice, s16 vol);

void func_00512100(VoiceOwner *self, s32 flags, double vol) {
    if (flags & 2) {
        s16 v;
        self->unk48->unk8 = vol;
        v = func_0028D9F8(func_0028D3C8(vol, 0x40CFFF8000000000L));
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
