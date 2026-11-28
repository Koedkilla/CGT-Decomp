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

M2C_UNK func_004BAB30(void *, s32, s32);            /* extern */
M2C_UNK func_004BAB88(void *, s32);                 /* extern */
M2C_UNK func_004BAB98(void *, s32);                 /* extern */
M2C_UNK func_004BABD0(void *, s32);                 /* extern */
M2C_UNK func_004BAC00(void *, s32);                 /* extern */
M2C_UNK func_004BAC30(void *, s32);                 /* extern */
extern u8 D_005623E8;
extern void *D_005627C8;

void func_004B6948(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, u32 arg5) {
    s32 temp_18;
    s32 var_7;
    void *temp_2;
    void *var_16;

    var_7 = arg3;
    temp_18 = var_7;
    if (M2C_FIELD(arg1, s32 *, 0) == M2C_FIELD(arg0, s32 *, 0x48FC)) {
        temp_2 = M2C_FIELD(D_005627C8, void **, 0xB8);
        if ((temp_2 == NULL) || ((var_7 = ((u8) M2C_FIELD(temp_2, u8 *, 0x50C9) >> 3) & 1, (var_7 == 1)) && ((M2C_FIELD(arg1, u8 *, 0x46) == D_005623E8) != var_7))) {
            var_16 = M2C_FIELD(arg0, void **, 0x4900);
loop_5:
            if (var_16 != NULL) {
                if (M2C_FIELD(var_16, s32 *, 0xC) != M2C_FIELD(arg1, s32 *, 4)) {
                    var_16 = M2C_FIELD(var_16, void **, 8);
                    goto loop_5;
                }
                if (arg5 >= 4U) {
                    func_004BAB30(var_16, arg2, var_7);
                    func_004BAB88(var_16, temp_18);
                    func_004BAB98(var_16, arg4);
                    func_004BAC00(var_16, arg4 + 1);
                    func_004BABD0(var_16, arg4 + 2);
                    func_004BAC30(var_16, arg4 + 3);
                }
            }
        }
    }
}
