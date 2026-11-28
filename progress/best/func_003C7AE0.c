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

M2C_UNK func_003C7180(s32);                         /* extern */

void func_003C7AE0(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_5;

    temp_5 = (arg1 & 1) << 7;
    temp_3 = (M2C_FIELD(arg0, s32 *, 0x1C) & ~0x80) | temp_5;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_3;
    if (temp_3 & 0x80) {
        func_003C7180(temp_5);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_3 & 0xFFFDFFFF);
}
