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

s32 func_0044B0C8(s32);                             /* extern */
M2C_UNK gs_darray_0044b048(s32);                    /* extern */
s32 *gs_darray_0044b0d0(s32, s32);                  /* extern */
M2C_UNK gs_serverbrowsing_00448cc0(void *, s32);    /* extern */

void func_00449720(void *arg0) {
    s32 temp_5;
    s32 var_17;

    var_17 = 0;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
loop_3:
        if (var_17 < func_0044B0C8(M2C_FIELD(arg0, s32 *, 8))) {
            temp_5 = var_17;
            var_17 += 1;
            gs_serverbrowsing_00448cc0(arg0, *gs_darray_0044b0d0(M2C_FIELD(arg0, s32 *, 8), temp_5));
            goto loop_3;
        }
        gs_darray_0044b048(M2C_FIELD(arg0, s32 *, 8));
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
