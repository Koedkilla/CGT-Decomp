/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_004E0E28(s32);                             /* extern */
M2C_UNK func_00513108(M2C_UNK, void *);             /* extern */

s32 func_00510FE8(void *arg0) {
    if (func_004E0E28(M2C_FIELD(arg0, s32 *, 0)) >= 0) {
        func_00513108(1, arg0);
        M2C_FIELD(arg0, s16 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 1;
        return 1;
    }
    return 0;
}
