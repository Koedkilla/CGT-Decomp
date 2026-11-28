/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_001941B8(M2C_UNK);                     /* extern */
M2C_UNK func_00429498();                            /* extern */
M2C_UNK ovl_netgui_a_func_00156010(s32, s32);       /* extern */
extern s32 D_00552050;
extern void *D_0055F9CC;
extern s32 D_0062C480;

void func_001AB210(s32 arg0) {
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    func_001941B8(0);
    ovl_netgui_a_func_00156010(D_00552050, arg0);
    if (arg0 == 1) {
        func_00429498();
        temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x264)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x260), D_0055F9CC) == 0) {
            temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK, void *), 0x254)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0x250), D_0062C480, 0x19, 1, 1, D_0055F9CC);
        }
    } else if (arg0 == 2) {
        func_00429498();
        temp_3_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, void *), 0x264)(D_0055F9CC + M2C_FIELD(temp_3_3, s16 *, 0x260), D_0055F9CC);
    }
}
