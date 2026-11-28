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

M2C_UNK func_0012AB78(s32);                         /* extern */
extern M2C_UNK D_F5A230;

void func_00144F58(s64 arg1) {
    s64 temp_3;

    temp_3 = (s64) (arg1 << 0x20) >> 0x20;
    if ((u32) temp_3 < 2U) {
        func_0012AB78(*((temp_3 * 4) + &D_F5A230));
    }
}
