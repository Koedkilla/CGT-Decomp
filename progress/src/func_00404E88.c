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

M2C_UNK func_00404E28(void *, s32);                 /* extern */
M2C_UNK func_00406CA8(void *, M2C_UNK);             /* extern */
s32 func_00406CD8(void *);                          /* extern */
s32 func_004BD800(s32, M2C_UNK);                    /* extern */
M2C_UNK func_004C7848(s32, s32);                    /* extern */
s32 func_004C7960(s32);                             /* extern */

s32 func_00404E88(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = func_004BD800(func_004C7960(arg1) + 1, 0x16);
    M2C_FIELD(arg0, s32 *, 4) = temp_2;
    func_004C7848(temp_2, arg1);
    M2C_FIELD(arg0, s32 *, 0x4C) = arg2;
    if (func_00406CD8(arg0) != 0) {
        func_00406CA8(arg0, 1);
    }
    func_00404E28(arg0, arg1);
    return 1;
}
