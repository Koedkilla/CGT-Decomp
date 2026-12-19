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

s64 func_00297150(s32, s32, s32, M2C_UNK);          /* extern */
s32 *func_002C6BD0();                               /* extern */
M2C_UNK func_00435E80(s32, M2C_UNK *, void *);      /* extern */
M2C_UNK func_00436360(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK gs_gp_0042ea30(s32, M2C_UNK, M2C_UNK);      /* extern */
extern M2C_UNK D_0060E590;
extern M2C_UNK D_0060E5B8;

s32 func_0042E148(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5, void *arg6) {
    s32 temp_3_2;
    s64 temp_3;

    temp_3 = (s64) (func_00297150(arg1, arg2, arg3, 0) << 0x20) >> 0x20;
    if (temp_3 == -1) {
        temp_3_2 = *func_002C6BD0();
        if ((temp_3_2 != 0xB) && (temp_3_2 != 0x77) && (temp_3_2 != 0x74)) {
            if (M2C_FIELD(arg6, s8 *, 0) == 0x50) {
                if (M2C_FIELD(arg6, s8 *, 1) == 0x52) {
                    return 3;
                }
                goto block_8;
            }
block_8:
            func_00436360(arg0, 5, &D_0060E590);
            gs_gp_0042ea30(arg0, 3, 0);
            return 3;
        }
        *arg5 = 0;
        goto block_14;
    }
    if (temp_3 != 0) {
        *arg5 = (s32) temp_3;
block_14:
        *arg4 = 0;
    } else {
        func_00435E80(arg0, &D_0060E5B8, arg6);
        *arg5 = 0;
        *arg4 = 1;
    }
    return 0;
}
