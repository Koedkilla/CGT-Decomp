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

M2C_UNK func_001E6B00(void *, s32, s32);            /* extern */
s32 func_002D2818(s32, s32);                        /* extern */
extern s32 D_00554460;

void func_00210AE8(void *arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_002D2818(M2C_FIELD(arg0, s32 *, 0x2C), D_00554460);
    if ((arg1 != 0) && (temp_2 >= 0)) {
        func_001E6B00(arg0, arg1, temp_2);
    }
}
