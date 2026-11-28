typedef struct {
    s32 ffmode;     /* 0x00 */
    s32 inter;      /* 0x04 */
    s32 omode;      /* 0x08 */
    s32 padC[5];
    s32 unk20;      /* 0x20 */
    s32 unk24;      /* 0x24 */
    s32 unk28;      /* 0x28 */
    s32 unk2C;      /* 0x2C */
    s32 pad30[5];
    s32 unk44;      /* 0x44 */
} VideoCfg;

extern s32 D_0033A6A0;
extern VideoCfg D_0033A6A8;

void func_00118CF8(void);
void func_00118E20(s32 mode, s16 inter, s16 omode, s16 ffmode);
void func_00118D98(s32 a, s32 b);

/* Pick the display mode (1: omode 0x3B, 2: NTSC, 4: PAL, else NTSC frame mode) and reset the GS with it. */
void func_001944C8(s32 mode)
{
    D_0033A6A0 = 0;
    switch (mode) {
    case 1:
        D_0033A6A8.ffmode = 0;
        D_0033A6A8.omode = 0x3B;
        D_0033A6A8.inter = 0;
        break;
    case 2:
        D_0033A6A8.ffmode = 0;
        D_0033A6A8.inter = 1;
        D_0033A6A8.omode = 2;
        break;
    case 4:
        D_0033A6A8.ffmode = 0;
        D_0033A6A8.inter = 1;
        D_0033A6A8.omode = 3;
        break;
    case 0:
    default:
        D_0033A6A8.omode = 2;
        D_0033A6A8.inter = 1;
        D_0033A6A8.ffmode = 1;
        break;
    }
    D_0033A6A8.unk2C = 0;
    D_0033A6A8.unk20 = 0x800;
    D_0033A6A8.unk28 = 0;
    D_0033A6A8.unk24 = 0x800;
    D_0033A6A8.unk44 = 0;
    func_00118CF8();
    func_00118E20(0, D_0033A6A8.inter, D_0033A6A8.omode, D_0033A6A8.ffmode);
    func_00118D98(0, 0);
}
