/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

void *func_0036DFF8(s32, M2C_UNK, u8);              /* extern */
M2C_UNK func_0036E068(void *, void *);              /* extern */
M2C_UNK func_00372660(void *, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00374A98(s32, void *, M2C_UNK);        /* extern */
extern u8 D_005623E8;

s32 func_0036CF28(void *arg0) {
    s32 temp_4;
    void *temp_2;
    void *temp_3;

    temp_2 = func_0036DFF8(M2C_FIELD(arg0, void **, 0x11C) + 0x238, 0x12, D_005623E8);
    M2C_FIELD(temp_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0);
    temp_3 = M2C_FIELD(arg0, void **, 0x11C);
    temp_4 = M2C_FIELD(M2C_FIELD(temp_3, void **, 0x42C0), s32 *, 0x120);
    if (temp_4 != 0) {
        func_00374A98(temp_4, temp_2, 0);
    } else {
        func_00372660(temp_3, 0, temp_2, 0xC, 0, 0, 0);
    }
    func_0036E068(M2C_FIELD(arg0, void **, 0x11C) + 0x238, temp_2);
    return 0;
}
