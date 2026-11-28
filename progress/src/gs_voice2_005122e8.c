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

extern s32 D_008324DC;
extern s32 D_0057EC68;      /* IOP buffer address */
extern char D_0061FC50[];   /* __FILE__ */
extern char D_0061FD40[];   /* "IOPBuffer" */

s32 func_005124E0(VoiceOwner *self);
s32 func_004CA198(s32 size);
void *func_004DB688(s32 size);
void func_003543E8(char *file, s32 line, char *msg);
void func_00512568(s32 h);

s32 gs_voice2_005122e8(VoiceOwner *self) {
    Voice *v = self->unk48;
    if ((v->unk14 = func_005124E0(self)) == 0) {
        return 0;
    }
    if ((v->unk18 = func_004CA198(D_008324DC)) == 0) {
        func_00512568(v->unk14);
        return 0;
    }
    if ((D_0057EC68 = (s32)func_004DB688(0x6000)) == 0) {
        func_003543E8(D_0061FC50, 0x2E2, D_0061FD40);
    }
    v->unk8 = 1.0;
    return 1;
}
