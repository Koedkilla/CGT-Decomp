/* Net GUI overlay (segment ovl_netgui_a): keep the previous value, redo the layout twice, mark for redraw.
 * Built by EE-GCC 2.9-991111 -Os -G0 (register saves with sd), not by the game's compiler. */
typedef struct NgWidget176B {
    u8 pad0[0x4D0];
    s32 unk4D0;                       /* 0x4D0 */
    u8 pad4D4[0x920 - 0x4D4];
    unsigned long unk920;             /* 0x920: previous value of unk930 (64-bit) */
    s32 unk928;                       /* 0x928 */
    s32 unk92C;                       /* 0x92C */
    unsigned long unk930;             /* 0x930 (64-bit) */
} NgWidget176B;

void func_00176D60(NgWidget176B *);

void func_00176A70(NgWidget176B *w) {
    w->unk920 = w->unk930;
    func_00176D60(w);
    func_00176D60(w);
    w->unk4D0 = 0;
    w->unk92C = 2;
}
