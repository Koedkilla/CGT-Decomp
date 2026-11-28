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

extern M2C_UNK func_003313A0;

void func_00174008(void *arg0) {
    s32 temp_10;
    s32 temp_12;
    s32 temp_14;
    s32 var_11;
    s32 var_13;
    s32 var_8;
    s32 var_9;
    void *temp_5;
    void *var_5;

    var_13 = 0;
    temp_10 = M2C_FIELD(arg0, s32 *, 0x5B0);
    var_11 = 0;
    if ((temp_10 > 0) && (M2C_FIELD(arg0, s32 *, 0x5AC) > 0)) {
        temp_14 = M2C_FIELD(arg0, s32 *, 0x4EC);
        var_8 = 0;
        var_5 = (temp_14 * 0x20040) + arg0 + 0x950;
        if (temp_10 > 0) {
loop_4:
            var_9 = 0;
            if (var_11 == 0) {
                temp_12 = M2C_FIELD(arg0, s32 *, 0x5AC);
                if (var_11 < temp_12) {
loop_6:
                    var_13 += 1;
                    M2C_FIELD(var_5, s16 *, 0x20) = (s16) ((M2C_FIELD(&func_003313A0, u16 *, 0x550) - var_9) - M2C_FIELD(arg0, u16 *, 0x40C1C));
                    M2C_FIELD(var_5, s16 *, 0x24) = (s16) (M2C_FIELD(&func_003313A0, u16 *, 0x554) - (M2C_FIELD(arg0, u16 *, 0x40C1C) + var_8));
                    var_5 += 0x40;
                    if (var_13 >= 0x800) {
                        var_11 = 1;
                    } else {
                        var_9 += M2C_FIELD(arg0, s32 *, 0x40C14);
                        if ((var_11 == 0) && (var_9 < temp_12)) {
                            goto loop_6;
                        }
                    }
                }
            }
            var_8 += M2C_FIELD(arg0, s32 *, 0x40C18);
            if ((var_11 == 0) && (var_8 < temp_10)) {
                goto loop_4;
            }
        }
        temp_5 = arg0 + ((temp_14 * 0x20040) + 0x910);
        M2C_FIELD(temp_5, u16 *, 0x24) = (u16) M2C_FIELD(&func_003313A0, u16 *, 0x554);
        M2C_FIELD(temp_5, u16 *, 0x20) = (u16) M2C_FIELD(&func_003313A0, u16 *, 0x550);
    }
}
