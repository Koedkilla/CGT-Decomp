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

M2C_UNK func_0040F8D0(void *, s32, void *);         /* extern */
M2C_UNK func_0041BFE8(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00422450(s32);                         /* extern */
s32 func_004BD498(s32, M2C_UNK);                    /* extern */
s32 func_004BD510(s32);                             /* extern */
M2C_UNK func_004BD548(s32, s32);                    /* extern */
extern s32 D_0057A6E4;

void func_0040F578(void *arg0) {
    s32 temp_17;
    s32 temp_20;
    s32 var_2;
    void *temp_18;
    void *temp_6;
    void *var_16;

    var_16 = arg0;
    temp_18 = var_16;
    if (var_16 != NULL) {
        var_2 = M2C_FIELD(var_16, s32 *, 0x14);
loop_2:
        if ((var_2 >> 9) & 1) {
            func_00422450(M2C_FIELD(var_16, s32 *, 0xE4));
        }
        if (M2C_FIELD(var_16, s32 *, 0x10) == 2) {
            temp_20 = func_004BD510(D_0057A6E4);
            temp_6 = M2C_FIELD(temp_18, void **, 0x1F0);
            temp_17 = func_004BD498(D_0057A6E4, 0x2000);
            if (temp_6 != NULL) {
                func_0040F8D0(temp_18, temp_17, temp_6);
            } else {
                func_0040F8D0(temp_18, temp_17, temp_18);
            }
            func_0041BFE8(M2C_FIELD(var_16, s32 *, 0xE4), temp_17, 0, 0, 0);
            func_004BD548(D_0057A6E4, temp_20);
        }
        var_16 = M2C_FIELD(var_16, void **, 0xF0);
        if (var_16 != NULL) {
            var_2 = M2C_FIELD(var_16, s32 *, 0x14);
            goto loop_2;
        }
    }
}
