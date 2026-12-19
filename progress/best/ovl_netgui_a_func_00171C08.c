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

M2C_UNK func_00171F00(void *, s32, void *);         /* extern */
extern M2C_UNK func_003313A0;

void ovl_netgui_a_func_00171C08(void *arg0) {
    s32 spC;
    s64 sp10;
    M2C_UNK (*sp18)(s32, s64, M2C_UNK);
    M2C_UNK (*temp_2_2)(s32, s64, M2C_UNK);
    s32 temp_2;
    s32 temp_5;
    s64 temp_3;
    void *temp_16;
    void *var_18;
    void *var_6;

    if (M2C_FIELD(&func_003313A0, s32 *, 0x534) != M2C_FIELD(arg0, s64 *, 0xFC0)) {
        var_6 = M2C_FIELD(arg0, void **, 0xFBC);
        var_18 = arg0 + 0xFA0;
        if (var_6 != NULL) {
            temp_2 = M2C_FIELD(&func_003313A0, s32 *, 0x534);
            do {
                temp_16 = M2C_FIELD(var_6, void **, 0x1C);
                temp_3 = M2C_FIELD(var_6, s64 *, 0) - (temp_2 - M2C_FIELD(arg0, s64 *, 0xFC0));
                M2C_FIELD(var_6, s64 *, 0) = temp_3;
                if (temp_3 <= 0) {
                    temp_5 = M2C_FIELD(var_6, s32 *, 0xC);
                    temp_2_2 = M2C_FIELD(var_6, M2C_UNK (**)(s32, s64, M2C_UNK), 0x18);
                    M2C_FIELD(var_18, void **, 0x1C) = temp_16;
                    spC = temp_5;
                    sp18 = temp_2_2;
                    sp10 = M2C_FIELD(var_6, s64 *, 0x10);
                    func_00171F00(var_6, temp_5, var_6);
                    temp_2_2(spC, sp10, 0);
                } else {
                    var_18 = var_6;
                }
                var_6 = temp_16;
            } while (var_6 != NULL);
        }
        M2C_FIELD(arg0, s64 *, 0xFC0) = (s64) M2C_FIELD(&func_003313A0, s32 *, 0x534);
    }
}
