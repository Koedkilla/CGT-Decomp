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

s32 func_001FBD08(void *);                          /* extern */
void *func_00317658(s32, s8, M2C_UNK);              /* extern */
extern s8 D_0055F920;

s32 func_0014B3E0(void *arg0) {
    s32 temp_19;
    s32 var_2;
    void *temp_3;
    void *temp_4;
    void *var_16;

    temp_4 = M2C_FIELD(arg0, void **, 0x3E0);
    var_2 = 0;
    if (temp_4 != NULL) {
        temp_19 = func_001FBD08(temp_4);
        var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
        if (var_16 != NULL) {
loop_3:
            if ((var_16 == M2C_FIELD(arg0, void **, 0x3E0)) || (temp_19 != func_001FBD08(var_16)) || (((u64) M2C_FIELD(var_16, u64 *, 0x1378) >> 0x32) & 0xFF & 1) || ((!(M2C_FIELD(var_16, s32 *, 0x10A0) & 1) ? 0 : 1) != 1) || (((s32) M2C_FIELD(var_16, s32 *, 8) >> 0xC) & 1) || (temp_3 = M2C_FIELD(var_16, void **, 0x4C), var_2 = 0, (M2C_FIELD(temp_3, s32 (**)(void *), 0x12C)(var_16 + M2C_FIELD(temp_3, s16 *, 0x128)) == M2C_FIELD(arg0, void **, 0x3E0)))) {
                var_16 = M2C_FIELD(var_16, void **, 0x14);
                if (var_16 != NULL) {
                    goto loop_3;
                }
                goto block_12;
            }
        } else {
block_12:
            var_2 = 1;
        }
    }
    return var_2;
}
