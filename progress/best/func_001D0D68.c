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

s32 func_00181698();                                /* extern */
s32 func_001818B0(void *);                          /* extern */
M2C_UNK func_001CF460(void *);                      /* extern */
M2C_UNK func_001D1330(void *, s32);                 /* extern */

s32 func_001D0D68(void *arg0, s32 arg1) {
    s32 temp_3;

    if ((M2C_FIELD(arg0, s32 *, 0x5C) != 0) || (temp_3 = M2C_FIELD(arg0, s32 *, 0x50), (((temp_3 >> 1) & 1) == 0)) || (((temp_3 >> 7) & 1) == 1)) {
        return 0;
    }
    if ((func_00181698() == 0) || ((func_00181698() == 1) && (func_001818B0(arg0) == 0))) {
        func_001CF460(arg0);
    }
    func_001D1330(arg0, arg1);
    return 1;
}
