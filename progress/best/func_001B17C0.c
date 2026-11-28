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

M2C_UNK func_001B05B8(void *, void *);              /* extern */

void func_001B17C0(void *arg0, s32 arg1) {
    void *temp_3;

    temp_3 = (arg1 * 0x24) + M2C_FIELD(arg0, s32 *, 0x54);
    if (M2C_FIELD(temp_3, s32 *, 4) == 0) {
        M2C_FIELD(temp_3, s32 *, 4) = 1;
        func_001B05B8(arg0, arg0);
    }
}
