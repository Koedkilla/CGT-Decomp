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

s32 func_0016AFC8(s32, s32);                        /* extern */
M2C_UNK func_00174D78(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_0017BC48(s32, M2C_UNK);                /* extern */
s32 func_0017BCA0(s32);                             /* extern */
extern M2C_UNK func_003313A0;
extern M2C_UNK func_00333610;

void func_00175230(void *arg0, s32 arg1) {
    M2C_FIELD(&func_003313A0, M2C_UNK (**)(), 0x350)();
    if (func_0016AFC8(arg1, M2C_FIELD(&func_00333610, s32 *, 0x8A0)) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x874) != 0) {
            func_0017BC48(arg1, 0);
            if (func_0017BCA0(arg1) != 0) {
                func_00174D78(arg0, arg1, 0);
            }
        } else {
            func_0017BC48(arg1, 1);
        }
    }
}
