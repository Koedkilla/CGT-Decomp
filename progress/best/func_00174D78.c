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
M2C_UNK func_0017BC68(s32, s32);                    /* extern */
extern M2C_UNK func_003322C8;
extern M2C_UNK func_00333610;

void func_00174D78(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_4;
    void *temp_17;
    void *var_16;

    if (M2C_FIELD(&func_003322C8, s32 *, 0x378) == 0) {
        temp_17 = arg0 + 0x840;
        M2C_FIELD(&func_003322C8, s32 *, 0x378) = 1;
        var_16 = temp_17;
        if ((M2C_FIELD(arg0, s32 *, 0x854) != 0) && (M2C_FIELD(temp_17, s32 *, 8) != temp_17)) {
            do {
                var_16 = M2C_FIELD(var_16, void **, 8);
                temp_4 = M2C_FIELD(var_16, s32 *, 0x10);
                if ((arg1 != temp_4) && (M2C_FIELD(var_16, s32 *, 0) != 0) && (func_0016AFC8(temp_4, M2C_FIELD(&func_00333610, s32 *, 0x8A0)) != 0)) {
                    func_0017BC68(M2C_FIELD(var_16, s32 *, 0x10), arg2);
                }
            } while (M2C_FIELD(var_16, s32 *, 8) != temp_17);
        }
        M2C_FIELD(&func_003322C8, s32 *, 0x378) = 0;
    }
}
