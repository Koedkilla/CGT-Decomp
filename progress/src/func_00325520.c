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

M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_00325520(void *arg0, s32 arg1) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 8) + (arg1 * 0x210);
    M2C_FIELD(temp_2, s32 *, 0x150) = 0;
    func_004C7374(temp_2 + 0x154, 0, 0x60);
}
