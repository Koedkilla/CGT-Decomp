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

M2C_UNK func_002A05C0(void *, u8 *, s32, s32);      /* extern */
M2C_UNK func_002A0960(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_005FE060;

void func_002BFDD8(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 temp_3;
    s32 var_7;
    u8 *temp_4;
    void *temp_3_2;
    void *var_16;

    var_16 = arg2;
    var_7 = (arg3 + ((((s64) M2C_FIELD(arg1, u8 *, 0x13) << 8) | M2C_FIELD(arg1, u8 *, 0x12)) & 0xFFFF)) - 1;
loop_1:
    if (var_7 >= 0) {
        temp_3 = M2C_FIELD(var_16, s32 *, 0xC);
        if (var_7 < temp_3) {
            temp_3_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x10);
            temp_4 = M2C_FIELD(var_16, s32 *, 8) + var_7;
            M2C_FIELD(temp_3_2, u8 *, 0xB0) = (u8) (M2C_FIELD(temp_3_2, u8 *, 0xB0) | 1);
            M2C_FIELD(temp_3_2, u8 *, 0xB1) = (u8) *temp_4;
            func_002A05C0(temp_4 + 1, temp_4, (M2C_FIELD(var_16, s32 *, 0xC) - var_7) - 1, var_7);
            M2C_FIELD(var_16, s32 *, 0xC) = (s32) (M2C_FIELD(var_16, s32 *, 0xC) - 1);
            return;
        }
        var_16 = M2C_FIELD(var_16, void **, 0);
        var_7 -= temp_3;
        if (var_16 == NULL) {
            /* Duplicate return node #6. Try simplifying control flow for better match */
            func_002A0960(&D_005FE060, var_7);
            return;
        }
        goto loop_1;
    }
    func_002A0960(&D_005FE060, var_7);
}
