extern s32 D_00557888;
extern s32 D_005FB1E8;
extern s32 D_005FB2A8;

s32 *func_00291640(void) {
    if (D_00557888 == 0 && &D_00557888 != 0) {
        *(s32 *)((s8 *)&D_00557888 + 4) = (s32)&D_005FB2A8;
        D_00557888 = (s32)&D_005FB1E8;
    }
    return &D_00557888;
}
