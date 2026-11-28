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

M2C_UNK func_0017ABF0(void *);                      /* extern */
M2C_UNK func_0017AE98(void *);                      /* extern */
M2C_UNK func_0017B718(void *);                      /* extern */
M2C_UNK func_0017B850();                            /* extern */

s32 func_0017ADF8(void *arg0) {
    s32 temp_3;

    if (M2C_FIELD(arg0, s32 *, 0xB8C) < M2C_FIELD(arg0, s32 *, 0xB94)) {
        func_0017B850();
        func_0017AE98(arg0);
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0xBF0);
    if (M2C_FIELD(arg0, s32 *, 0xB8C) < temp_3) {
        M2C_FIELD(arg0, s32 *, 0xB8C) = temp_3;
        func_0017AE98(arg0);
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
        if (M2C_FIELD(arg0, s32 *, 0xD10) == 0) {
            func_0017ABF0(arg0);
        } else {
            func_0017B718(arg0);
        }
        return 1;
    }
    return 0;
}
