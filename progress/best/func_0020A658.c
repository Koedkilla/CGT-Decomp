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

void *func_00317658(s32, u8, M2C_UNK);              /* extern */
M2C_UNK func_004813B0(s32, M2C_UNK);                /* extern */
extern void *D_0055F988;
extern s32 D_006233EC;

void func_0020A658(void *arg0) {
    s32 temp_4;
    s32 var_2;
    void *temp_18;
    void *temp_2;
    void *temp_3;
    void *var_16;

    temp_18 = M2C_FIELD(arg0, void **, 0x480);
    if ((temp_18 != NULL) && ((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - D_006233EC) < 0x2710U)) {
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2 = M2C_FIELD(temp_3, void *(**)(void *, s32), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0), D_006233EC);
        if ((temp_2 != NULL) && ((*M2C_FIELD(temp_2, s32 **, 0x20) ^ 0x1B) == 0)) {
            var_16 = func_00317658(D_0055F9C0, M2C_FIELD(arg0, u8 *, 0x11), 1);
            if (var_16 != NULL) {
                var_2 = M2C_FIELD(var_16, s32 *, 0x978);
loop_6:
                if (!(var_2 & 0x7FFFFFFD)) {
                    temp_4 = M2C_FIELD(var_16, s32 *, 0x1060);
                    if (temp_4 != 0) {
                        if (M2C_FIELD(temp_18, s32 *, 0x130) & 1) {
                            func_004813B0(temp_4, 2);
                        }
                        if (M2C_FIELD(temp_18, s32 *, 0x134) & 1) {
                            func_004813B0(M2C_FIELD(var_16, s32 *, 0x1060), 0x22);
                        }
                    }
                }
                var_16 = M2C_FIELD(var_16, void **, 0x14);
                if (var_16 != NULL) {
                    var_2 = M2C_FIELD(var_16, s32 *, 0x978);
                    goto loop_6;
                }
            }
        }
    }
}
