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

M2C_UNK func_003A4F10(void *);                      /* extern */
M2C_UNK func_003A6A78(void *);                      /* extern */

void func_003A52E8(void *arg0) {
    s32 temp_3;
    s32 temp_3_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x164);
    if (!(temp_3 & 0x10000)) {
        temp_3_2 = temp_3 | 0x10000;
        M2C_FIELD(arg0, s32 *, 0x164) = temp_3_2;
        if (M2C_FIELD(arg0, s32 *, 0x178) == 0) {
            M2C_FIELD(arg0, s32 *, 0x164) = (s32) (temp_3_2 | 0x400);
            func_003A4F10(arg0);
            func_003A6A78(arg0);
        }
    }
}
