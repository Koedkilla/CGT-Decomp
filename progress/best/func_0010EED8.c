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

u64 func_0010F0E8(void *, s32, s32);                /* extern */
extern M2C_UNK func_0037FCF8;

void func_0010EED8(void *arg0, s32 arg1, s32 arg2) {
    s8 sp0;
    s8 sp1;
    s8 sp2;
    s8 sp3;
    s32 sp10;
    s32 sp14;
    M2C_UNK *temp_4;
    M2C_UNK *var_16;
    M2C_UNK *var_17;
    M2C_UNK temp_5_2;
    s32 *var_18;
    s32 temp_2;
    s32 temp_3;
    s32 temp_5;
    s32 var_19;
    s32 var_20;
    u64 temp_2_2;
    u64 temp_6;

    var_19 = arg1;
    temp_3 = var_19 + arg2;
    sp10 = M2C_FIELD(arg0, s32 *, 0xA84);
    if (var_19 < temp_3) {
        sp14 = temp_3;
        do {
            var_20 = 0;
            temp_2 = (var_19 - sp10) << 7;
            var_16 = temp_2 + (arg0 + 0xA88);
            var_18 = temp_2 + (arg0 + 0xA8C);
            var_17 = var_16;
loop_3:
            temp_5 = var_20;
            var_20 += 1;
            temp_2_2 = func_0010F0E8(arg0, temp_5, var_19);
            temp_4 = var_16;
            temp_6 = temp_2_2 >> 0x18;
            sp1 = (s8) (temp_2_2 >> 8);
            sp2 = (s8) (temp_2_2 >> 0x10);
            var_16 += 8;
            sp3 = (s8) temp_6;
            sp0 = (s8) temp_2_2;
            temp_5_2 = M2C_UNALIGNED32(sp0);
            *var_17 = temp_5_2;
            var_17 += 8;
            *var_18 = M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s32 (**)(M2C_UNK *, M2C_UNK, u64), 0x50)(temp_4, temp_5_2, temp_6);
            var_18 += 8;
            if (var_20 < 0x10) {
                goto loop_3;
            }
            var_19 += 1;
        } while (var_19 < sp14);
    }
}
