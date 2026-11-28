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

s32 func_002F8448(s32, s32);                        /* extern */
extern s32 D_0055F980;

void *func_00332C20(void *arg0, void *arg1) {
    s32 temp_5;
    s32 temp_5_2;

    M2C_FIELD(arg0, s32 *, 0x50C) = 0;
    M2C_FIELD(arg0, s32 *, 0x508) = 0;
    temp_5 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_5 != 0) {
        M2C_FIELD(arg0, s32 *, 0x50C) = func_002F8448(D_0055F980, temp_5);
    }
    temp_5_2 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_5_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x508) = func_002F8448(D_0055F980, temp_5_2);
    }
    return arg1 + 8;
}
