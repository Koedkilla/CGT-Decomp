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

M2C_UNK func_0036BF90(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */

s32 func_00371640(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x42FC) = 0x80003000;
    func_004C7374(arg0 + 0x4300, 0, 0xD70);
    if (!(((u8) M2C_FIELD(arg0, u8 *, 0x50C9) >> 1) & 1)) {
        func_0036BF90(M2C_FIELD(arg0, s32 *, 0x42C0), arg1, 0);
        M2C_FIELD(arg0, s32 *, 0x42FC) = 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x42FC);
}
