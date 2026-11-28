/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_002D97D8();                            /* extern */
extern void *D_0055EE58;
extern s32 *D_0055EE5C;

void func_002D95F8(void *arg0, void *arg1, u16 arg2) {
    s32 *var_2_2;
    s32 temp_4;
    s32 var_3_2;
    s32 var_4;
    u16 var_2;
    void *var_3;

    M2C_FIELD(arg0, void **, 4) = arg1;
    func_002D97D8();
    M2C_FIELD(arg0, u16 *, 0) = arg2;
    if ((D_0055EE58 != NULL) && (M2C_FIELD(D_0055EE58, s32 *, 0) != 0)) {
        temp_4 = M2C_FIELD(arg1, s32 *, 8);
        if (temp_4 != M2C_FIELD(D_0055EE58, s32 *, 4)) {
            var_3 = D_0055EE58 + 8;
loop_6:
            if (M2C_FIELD(var_3, s32 *, 0) != 0) {
                if (temp_4 != M2C_FIELD(var_3, s32 *, 4)) {
                    var_3 += 8;
                    goto loop_6;
                }
                var_2 = M2C_FIELD(arg0, u16 *, 0) | 0x20;
                goto block_11;
            }
        } else {
            var_2 = arg2 | 0x20;
block_11:
            M2C_FIELD(arg0, u16 *, 0) = var_2;
        }
    }
    var_2_2 = D_0055EE5C;
    var_4 = 0;
    if (var_2_2 != NULL) {
        var_3_2 = *var_2_2;
        if (var_3_2 != 0) {
loop_16:
            if (M2C_FIELD(arg1, s32 *, 8) != var_3_2) {
                var_2_2 += 8;
                var_3_2 = *var_2_2;
                if (var_3_2 != 0) {
                    goto loop_16;
                }
            } else {
                var_4 = 1;
                M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) | M2C_FIELD(var_2_2, u16 *, 4));
            }
        }
    }
    if (var_4 == 0) {
        M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) | 0xC0);
    }
}
