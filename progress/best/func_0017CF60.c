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

void func_0017CF60(void *arg0) {
    s32 var_4;
    s64 var_4_2;
    u32 var_2;
    u32 var_9;
    u64 temp_3;
    u64 temp_3_2;
    u64 temp_4_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0);
    var_9 = 1;
    temp_3 = (M2C_FIELD(arg0, u64 *, 0x98) & ~1) | (((s32) M2C_FIELD(temp_4, s32 *, 0x978) >> 4) & 1);
    M2C_FIELD(arg0, u64 *, 0x98) = temp_3;
    temp_3_2 = (temp_3 & ~2) | ((((s32) M2C_FIELD(temp_4, s32 *, 0x978) >> 3) & 1) * 2);
    M2C_FIELD(arg0, u64 *, 0x98) = temp_3_2;
    M2C_FIELD(arg0, u64 *, 0x98) = (u64) ((temp_3_2 & ~4) | ((((s32) M2C_FIELD(temp_4, s32 *, 0x978) >> 6) & 1) * 4));
    var_4 = M2C_FIELD(temp_4, s32 *, 0x978);
loop_1:
    if (!(var_4 & 1) || (var_2 = var_9, (var_9 == 2))) {
        var_9 = (var_9 + 1) & 0xFF;
        var_4 = (s32) ((u32) var_4 >> 1);
        if (var_9 >= 0x21U) {
            var_2 = 0;
        } else {
            goto loop_1;
        }
    }
    temp_4_2 = (M2C_FIELD(arg0, u64 *, 0x98) & ~0xF8) | ((var_2 & 0x1F) * 8);
    M2C_FIELD(arg0, u64 *, 0x98) = temp_4_2;
    if ((u8) M2C_FIELD(arg0, u64 *, 0x98) != (u8) M2C_FIELD(arg0, u64 *, 0x98)) {
        var_4_2 = 1;
    } else {
        var_4_2 = (temp_4_2 >> 0x18) & 0xFF & 1;
    }
    M2C_FIELD(arg0, u64 *, 0x98) = (u64) ((M2C_FIELD(arg0, u64 *, 0x98) & 0xFEFFFFFF) | (var_4_2 << 0x18));
}
