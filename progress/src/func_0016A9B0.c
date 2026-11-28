/* Net GUI overlay (segment ovl_netgui_a): start this widget's GS packet for the frame.
 * Built by EE-GCC 2.9-991111 -Os -G0 (register saves with sd), not by the game's compiler. */
typedef struct Widget {
    u8 pad0[0x4EC];
    s32 unk4EC;                   /* 0x4EC: which of the two buffers */
    u8 pad4F0[0x910 - 0x4F0];
    u32 *unk910[2];               /* 0x910: double-buffered packet */
    u8 pad918[0x928 - 0x918];
    s32 unk928;                   /* 0x928: count */
    u8 pad92C[0x934 - 0x92C];
    s32 unk934;                   /* 0x934 */
    s32 unk938;                   /* 0x938 */
} Widget;

s32 func_00191788(s32 a0, s32 a1, u16 a2, s32 a3);
void func_00190E68(u32 *p, s32 n);

void func_0016A9B0(Widget *w) {
    u32 **pp;

    pp = w->unk910;
    pp += w->unk4EC;
    w->unk938 = w->unk928 * 2 + 6;
    w->unk934 = w->unk928 * 2 + 8;
    (*pp)[0] = w->unk938 | 0x10000000;
    (*pp)[1] = 0;
    (*pp)[2] = 0;
    (*pp)[3] = func_00191788(0x50, 0, w->unk938, 0);
    (*pp)[w->unk928 * 8 + 0x1C] = 0x60000000;
    (*pp)[w->unk928 * 8 + 0x1D] = 0;
    (*pp)[w->unk928 * 8 + 0x1E] = 0;
    (*pp)[w->unk928 * 8 + 0x1F] = 0;
    func_00190E68(*pp + 4, w->unk928 * 2 + 5);
}
