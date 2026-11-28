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

M2C_UNK func_00397708(s32);                         /* extern */

void func_00232750(void *arg0, s8 arg1) {
    s32 temp_3;

    if (M2C_FIELD(arg0, s32 *, 0x48C) != 0xFFFFFFFF) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_3 == 1) {
            if (arg1 != temp_3) {
                M2C_FIELD(arg0, s8 *, 0x12F0) = 0;
            } else {
                M2C_FIELD(arg0, s8 *, 0x12F0) = arg1;
            }
        }
        func_00397708(M2C_FIELD(arg0, s32 *, 0x48C));
    }
}
