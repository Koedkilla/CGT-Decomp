/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_002A0EB8(s32, void *);                 /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */

s32 func_002A3230(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_21;
    s32 temp_5;
    s32 var_17;
    s32 var_19;
    s32 var_2;
    s32 var_3;
    s64 temp_4;
    s64 temp_5_2;
    u16 temp_4_2;

    var_19 = 0;
    temp_5 = arg1 & 0x41;
    temp_21 = func_002A48C8();
    if (temp_5 != 0) {
        if (((u64) M2C_FIELD(arg0, u64 *, 0x48) >= (u64) M2C_FIELD(arg0, u64 *, 0x68)) || (M2C_FIELD(arg0, u16 *, 6) & 0x20) || (M2C_FIELD(arg0, s16 *, 0x32) != 0) || (var_17 = arg1 & 4, (M2C_FIELD(arg0, u16 *, 0x38) != 0))) {
            var_19 = temp_5;
            goto block_6;
        }
    } else {
block_6:
        var_17 = arg1 & 4;
    }
    var_3 = arg1 & 0x82;
    if (var_17 != 0) {
        temp_5_2 = (s64) ((M2C_FIELD(arg0, s64 *, 0x88) - M2C_FIELD(arg0, s64 *, 0x80)) << 0x20) >> 0x20;
        temp_4 = (s64) ((M2C_FIELD(arg0, s64 *, 0x98) - M2C_FIELD(arg0, s64 *, 0x90)) << 0x20) >> 0x20;
        temp_4_2 = M2C_FIELD(arg0, u16 *, 6);
        if (((temp_5_2 < temp_4) ? temp_5_2 : temp_4) >= M2C_FIELD(arg0, s64 *, 0xA0)) {
            if (!(temp_4_2 & 2)) {
                var_2 = temp_4_2 & 0x10;
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u16 *, 0xA) & 4) {
                    goto block_13;
                }
            }
            goto block_15;
        }
        var_2 = temp_4_2 & 0x10;
block_13:
        if ((var_2 != 0) || (var_3 = arg1 & 0x82, (M2C_FIELD(arg0, u16 *, 0x38) != 0))) {
block_15:
            var_19 |= var_17;
            var_3 = arg1 & 0x82;
        }
    }
    if ((var_3 != 0) && ((M2C_FIELD(arg0, s64 *, 0x40) != 0) || (M2C_FIELD(arg0, u16 *, 6) & 0x40))) {
        var_19 |= var_3;
    }
    if (var_19 == 0) {
        if (arg1 & 0xC3) {
            func_002A0EB8(arg2, arg0 + 0x74);
            M2C_FIELD(arg0, u16 *, 0x78) = (u16) (M2C_FIELD(arg0, u16 *, 0x78) | 8);
        }
        if (var_17 != 0) {
            func_002A0EB8(arg2, arg0 + 0xAC);
            M2C_FIELD(arg0, u16 *, 0xB0) = (u16) (M2C_FIELD(arg0, u16 *, 0xB0) | 8);
        }
    }
    func_002A4920(temp_21);
    return var_19;
}
