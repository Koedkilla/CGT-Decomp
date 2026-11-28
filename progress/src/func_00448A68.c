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

M2C_UNK func_00448A10(void *, s32);                 /* extern */
s32 *gs_darray_0044b0d0(s32);                       /* extern */
M2C_UNK gs_darray_0044b330(s32, s32);               /* extern */

void func_00448A68(void *arg0, s32 arg1) {
    s32 temp_17;

    temp_17 = *gs_darray_0044b0d0(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, M2C_UNK (**)(void *, M2C_UNK, s32, s32), 0x480)(arg0, 2, temp_17, M2C_FIELD(arg0, s32 *, 0x48C));
    gs_darray_0044b330(M2C_FIELD(arg0, s32 *, 4), arg1);
    func_00448A10(arg0, temp_17);
}
