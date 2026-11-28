/* machine draft (m2c), tried by autopilot */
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

extern M2C_UNK D_00636278;

void func_0019EA30(s32 arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_5;

    temp_4 = arg0 & 0xFF;
    temp_5 = arg1 & 0xFF;
    *(temp_5 + (temp_4 * 3) + &D_00636278) = 1;
    *(temp_4 + (temp_5 * 3) + &D_00636278) = 1;
}
