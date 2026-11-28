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

s16 *func_003C5D70(s32, M2C_UNK);                   /* extern */
extern s32 D_00563E6C;
extern s32 D_00563E70;

void func_003D76B0(void *arg0, s32 arg1) {
    s16 *temp_2;
    s32 temp_16;

    if (arg1 == 0) {
        M2C_FIELD(arg0, s16 **, 0x4C) = NULL;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    } else if (M2C_FIELD(arg0, s16 **, 0x4C) == NULL) {
        temp_16 = (arg1 + 1) * 2;
        temp_2 = func_003C5D70(temp_16, 4);
        M2C_FIELD(arg0, s16 **, 0x4C) = temp_2;
        *temp_2 = 0;
        D_00563E6C += 1;
        D_00563E70 += temp_16;
        M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    }
}
