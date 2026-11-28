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

M2C_UNK func_0016A240(void *, s32, s32);            /* extern */
extern M2C_UNK func_003313A0;

void func_00169AD8(void *arg0) {
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_6;
    s32 var_3;

    M2C_FIELD(&func_003313A0, M2C_UNK (**)(), 0x304)();
    if (M2C_FIELD(arg0, s32 *, 0x88C) != 0) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0x884);
        temp_6 = M2C_FIELD(arg0, s32 *, 0x878);
        temp_4 = M2C_FIELD(arg0, s32 *, 0x888) - temp_5;
        var_3 = temp_4;
        if (temp_4 < 0) {
            var_3 = -var_3;
        }
        temp_3 = var_3 >> 8;
        if ((temp_6 >> 1) < temp_3) {
            M2C_FIELD(arg0, s32 *, 0x884) = (s32) (temp_5 + (temp_4 >> 1));
        }
        if ((temp_6 >> 2) < temp_3) {
            M2C_FIELD(arg0, s32 *, 0x884) = (s32) (M2C_FIELD(arg0, s32 *, 0x884) + (temp_4 >> 2));
        }
        temp_2 = M2C_FIELD(arg0, s32 *, 0x884) + (temp_4 >> 3);
        M2C_FIELD(arg0, s32 *, 0x884) = temp_2;
        if (M2C_FIELD(arg0, s32 *, 0x890) == 0) {
            if (temp_5 == temp_2) {
                M2C_FIELD(arg0, s32 *, 0x88C) = 0;
            } else {
                /* Duplicate return node #11. Try simplifying control flow for better match */
                func_0016A240(arg0, temp_5, temp_6);
            }
        } else {
            func_0016A240(arg0, temp_5, temp_6);
        }
    }
}
