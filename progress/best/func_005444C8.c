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

M2C_UNK func_004BD898(u32, u32);                    /* extern */
M2C_UNK func_00544450(void *, M2C_UNK, u32 *);      /* extern */

void func_005444C8(void *arg0, u32 *arg1) {
    u32 temp_4;
    u32 temp_5;

    temp_4 = *arg1;
    if (temp_4 != 0) {
        temp_5 = M2C_FIELD(arg0, u32 *, 0x10);
        if ((temp_4 < temp_5) || (temp_4 >= (u32) (temp_5 + (M2C_FIELD(arg0, s32 *, 4) * 0x10)))) {
            if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
                func_00544450(arg0, 1, arg1);
            } else {
                func_004BD898(temp_4, temp_5);
            }
        }
        *arg1 = 0;
    }
}
