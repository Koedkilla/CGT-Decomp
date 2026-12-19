/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern M2C_UNK D_00645578;

void func_00367E68(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_2;
    s32 temp_3;
    s32 temp_5;

    temp_5 = arg1 != 0;
    temp_2 = (arg2 == 0) ? temp_5 : (temp_5 | 0x40);
    temp_3 = (arg3 == 0) ? temp_2 : (temp_2 | 0x80);
    *(s32 *)0x1000E030 = arg5 | (arg6 << 0x10);
    *((arg0 * 4) + &D_00645578) = (arg4 == 0) ? temp_3 : (temp_3 | 8);
}
