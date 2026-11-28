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

M2C_UNK func_004BA4A8(void *, s32);                 /* extern */
extern u8 D_005623E8;
extern void *D_005627C8;

void func_004B68C0(void *arg0, void *arg1, s32 arg2) {
    void *temp_2;
    void *var_4;

    if ((M2C_FIELD(arg1, s32 *, 0) == M2C_FIELD(arg0, s32 *, 0x48FC)) && ((temp_2 = M2C_FIELD(D_005627C8, void **, 0xB8), (temp_2 == NULL)) || ((((u8) M2C_FIELD(temp_2, u8 *, 0x50C9) >> 3) & 1) != 1) || (M2C_FIELD(arg1, u8 *, 0x46) == D_005623E8))) {
        var_4 = M2C_FIELD(arg0, void **, 0x4900);
loop_5:
        if (var_4 != NULL) {
            if (M2C_FIELD(var_4, s32 *, 0xC) != M2C_FIELD(arg1, s32 *, 4)) {
                var_4 = M2C_FIELD(var_4, void **, 8);
                goto loop_5;
            }
            func_004BA4A8(var_4, arg2);
        }
    }
}
