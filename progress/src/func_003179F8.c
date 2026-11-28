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

s32 func_002EA9E8(s32);                             /* extern */

void func_003179F8(void *arg0, s32 arg1) {
    s32 temp_4;

    if (arg1 != 0) {
        if (arg1 != M2C_FIELD(arg0, s32 *, 0x1C)) {
            temp_4 = M2C_FIELD(arg0, s32 *, 0x2C);
            M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
            if (temp_4 == arg1) {
                M2C_FIELD(arg0, s32 *, 0x1C) = func_002EA9E8(temp_4);
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
}
