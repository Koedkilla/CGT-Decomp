/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_0013C5A0(void *);                      /* extern */
M2C_UNK func_0013E1C0(void *);                      /* extern */
M2C_UNK func_00394AE8(void *);                      /* extern */

s32 func_00162F20(void *arg0) {
    void *temp_17;

    temp_17 = arg0 + 0x330;
    M2C_FIELD(arg0, s16 *, 0xF28) = 0;
    M2C_FIELD(arg0, s32 *, 0x770) = 0;
    M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) & ((0xBFFFFFFF << 0xA) | 0x3FF));
    func_00394AE8(temp_17);
    M2C_FIELD(arg0, s64 *, 0x1380) = (s64) (M2C_FIELD(arg0, s64 *, 0x1380) & ~2);
    func_0013C5A0(arg0);
    M2C_FIELD(temp_17, s16 *, 0x100) = 0xFFFF;
    M2C_FIELD(arg0, s64 *, 0x1378) = (s64) (M2C_FIELD(arg0, s64 *, 0x1378) & ((((((0xFFFE << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
    if (M2C_FIELD(arg0, s32 *, 0x12E0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x12E0) = 0;
    }
    func_0013E1C0(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x440) != 9) {
        M2C_FIELD(arg0, s64 *, 0x1378) = (s64) ((M2C_FIELD(arg0, s64 *, 0x1378) & 0xFFBFFFFF) | 0x400000);
    } else if (M2C_FIELD(arg0, s32 *, 0x458) != 0xA) {
        M2C_FIELD(arg0, s64 *, 0x1378) = (s64) ((M2C_FIELD(arg0, s64 *, 0x1378) & 0xFFBFFFFF) | (((((s64) (M2C_FIELD(arg0, s64 *, 0xFB8) << 0x1E) >> 0x20) & 1) ^ 1) << 0x16));
    }
    return 1;
}
