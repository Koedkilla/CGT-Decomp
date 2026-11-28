/* Net GUI overlay (segment ovl_netgui_a): creates the transition window (class table entry D_00333794)
 * and hooks its open (6) / close (7) messages. */
s32 func_0016B170(s32 parent, s32 a, s32 b, s32 c, s32 d);
s32 func_0016C918(s32 obj, s32 msg, void *cb, long arg);
s32 func_00177AF8();
s32 func_00177B78();
extern s32 D_00333794;

s32 func_001773A0(s32 a, s32 b, s32 c, s32 d) {
    s32 w = func_0016B170(D_00333794, a, b, c, d);

    func_0016C918(w, 6, func_00177AF8, 0);
    func_0016C918(w, 7, func_00177B78, 0);
    return w;
}
