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

M2C_UNK func_0036DCB0(s32, s8);                     /* extern */

void func_00372E88(void *arg0) {
    s8 temp_5;
    s8 temp_5_2;

    temp_5 = M2C_FIELD(arg0, s8 *, 0x98);
    if (temp_5 != -1) {
        func_0036DCB0(M2C_FIELD(arg0, s32 *, 0x20A8) + 0x238, temp_5);
        M2C_FIELD(arg0, s8 *, 0x98) = -1;
    }
    temp_5_2 = M2C_FIELD(arg0, s8 *, 0x99);
    if (temp_5_2 != -1) {
        func_0036DCB0(M2C_FIELD(arg0, s32 *, 0x20A8) + 0x238, temp_5_2);
        M2C_FIELD(arg0, s8 *, 0x99) = -1;
    }
}
