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

M2C_UNK func_002EAA20(s32 *);                       /* extern */
M2C_UNK func_002EAB98(void *, s32 *);               /* extern */
s32 func_00365F30(s32, s32 *);                      /* extern */
extern void *D_0055F988;
extern s32 D_00562250;

void func_00365FE0(void *arg0) {
    s32 *temp_18;
    s32 *temp_4;
    s32 *var_16;
    s32 temp_3;
    s32 var_2;
    void *temp_17;
    void *var_3;

    temp_4 = M2C_FIELD(arg0, s32 **, 0x38);
    var_16 = temp_4;
    if (temp_4 != NULL) {
        var_2 = *var_16;
loop_2:
        temp_18 = M2C_FIELD(var_16, s32 **, 0xA4);
        if (!((var_2 >> 0xB) & 1)) {
            temp_17 = M2C_FIELD(var_16, void **, 0x1C0);
            var_3 = temp_17;
            if (M2C_FIELD(temp_17, void **, 0x1C0) != NULL) {
                var_3 = M2C_FIELD(var_3, void **, 0x1C0);
loop_5:
                if (M2C_FIELD(var_3, void **, 0x1C0) != NULL) {
                    var_3 = M2C_FIELD(var_3, void **, 0x1C0);
                    goto loop_5;
                }
            }
            if (!(((s32) M2C_FIELD(temp_17, s32 *, 0) >> 8) & 1) && (func_00365F30(M2C_FIELD(var_3, s32 *, 0x1A0), var_16) == 0)) {
                temp_3 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                if ((u32) (temp_3 - D_00562250) >= 0x2711U) {
                    D_00562250 = temp_3;
                }
                func_002EAA20(var_16);
                func_002EAB98(temp_17, var_16);
            }
        }
        var_16 = temp_18;
        if (var_16 != NULL) {
            var_2 = *var_16;
            goto loop_2;
        }
    }
}
