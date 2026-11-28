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

s32 func_0013D0E0();                                /* extern */
s32 func_0013D108();                                /* extern */
M2C_UNK func_00146D88();                            /* extern */
M2C_UNK func_00160AA0();                            /* extern */
extern M2C_UNK func_0032DB28;

s32 func_00145DD8(void) {
    if ((func_0013D0E0() & M2C_FIELD(&func_0032DB28, s32 *, 0x24)) && !(func_0013D108() & M2C_FIELD(&func_0032DB28, s32 *, 0x24))) {
        func_00146D88();
        return 1;
    }
    func_00160AA0();
    return 0;
}
