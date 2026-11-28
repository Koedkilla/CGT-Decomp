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

s32 func_00377910(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_00378EB8();                            /* extern */

s32 func_003769A0(void *arg0) {
    s32 temp_2;

    func_00378EB8();
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0x7FFFFFFF) {
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        if (func_00377910(M2C_FIELD(arg0, s32 *, 0x34), 0, 2) >= 0) {
            temp_2 = func_00377910(M2C_FIELD(arg0, s32 *, 0x34), 0, 1);
            if ((temp_2 > 0) && (func_00377910(M2C_FIELD(arg0, s32 *, 0x34), 0, 0) >= 0)) {
                M2C_FIELD(arg0, s32 *, 0x2C) = temp_2;
            }
        }
    }
    return M2C_FIELD(arg0, s32 *, 0x2C);
}
