/* Net GUI overlay (segment ovl_netgui_a): hand the 4-word block at +0x128 to the toolkit.
 * Built by EE-GCC 2.9-991111 -Os -G0, not by the game's compiler. */
typedef struct NgWidget176 {
    u8 pad0[0x128];
    s32 unk128;                       /* 0x128 */
} NgWidget176;

void func_0016B0F0(NgWidget176 *, s32 *, s32);

void func_00176A60(NgWidget176 *w) {
    func_0016B0F0(w, &w->unk128, 4);
}
