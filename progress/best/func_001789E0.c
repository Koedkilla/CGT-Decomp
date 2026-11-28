/* machine draft (m2c) for ee-gcc-2.9-991111 -Os -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

M2C_UNK func_0017A1F8(void *, u8 *);                /* extern */
M2C_UNK func_0017A410(void *);                      /* extern */
M2C_UNK func_0017ADF8(void *);                      /* extern */
M2C_UNK func_0017AE98(void *);                      /* extern */
M2C_UNK func_0017BB38(void *);                      /* extern */

s32 func_001789E0(void *arg0, u8 *arg1) {
    if (arg0 != NULL) {
        if (arg1 != NULL) {
            M2C_FIELD(arg0, s32 *, 0xBF0) = 0;
            M2C_FIELD(arg0, s32 *, 0xB8C) = 0;
            M2C_FIELD(arg0, s32 *, 0xB94) = 0;
            M2C_FIELD(arg0, s32 *, 0xD0C) = 0;
            func_0017A1F8(arg0, arg1);
            func_0017BB38(arg0);
            func_0017ADF8(arg0);
            if (*arg1 == 0) {
                func_0017AE98(arg0);
            }
            func_0017A410(arg0);
            return 1;
        }
        goto block_4;
    }
block_4:
    return 0;
}
