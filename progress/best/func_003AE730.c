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

M2C_UNK func_003AE850(void *, s32 *, u32 *, s32);   /* extern */
M2C_UNK func_003AE9F8(void *, s32 *, u32 *, s32);   /* extern */
M2C_UNK func_003AED40(void *, s32 *, u32 *, s32);   /* extern */
M2C_UNK func_003AF240(void *, s32 *, u32 *, s32);   /* extern */
M2C_UNK func_003AF418(void *, s32 *, u32 *, s32);   /* extern */

void func_003AE730(void *arg0, void *arg1) {
    s32 *temp_5;
    s32 *var_4;
    s32 temp_2;
    s32 var_17;
    s32 var_7;
    u32 *temp_6;
    u32 temp_3;
    void *temp_2_2;

    var_17 = 0;
    temp_2 = M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x30) = temp_2;
    if (temp_2 > 0) {
        do {
            var_7 = 0;
            temp_5 = M2C_FIELD(arg0, s32 *, 0x34) + (var_17 * 0x60);
            M2C_FIELD(temp_5, s32 *, 0x58) = 0;
            temp_6 = arg1 + ((var_17 * 0x54) + 0x670);
            M2C_FIELD(temp_5, s32 *, 0x50) = var_17;
            var_4 = temp_5;
loop_3:
            temp_2_2 = temp_6 + (var_7 * 4);
            var_7 += 1;
            *var_4 = M2C_FIELD(temp_2_2, s32 *, 4);
            var_4 += 4;
            if (var_7 < 0xA) {
                goto loop_3;
            }
            temp_3 = *temp_6;
            switch (temp_3) {
            case 0:
                func_003AE850(arg0, temp_5, temp_6, var_7);
                break;
            case 1:
                func_003AE9F8(arg0, temp_5, temp_6, var_7);
                break;
            case 2:
                func_003AED40(arg0, temp_5, temp_6, var_7);
                break;
            case 3:
                func_003AF240(arg0, temp_5, temp_6, var_7);
                break;
            case 4:
                func_003AF418(arg0, temp_5, temp_6, var_7);
                break;
            }
            var_17 += 1;
        } while (var_17 < M2C_FIELD(arg0, s32 *, 0x30));
    }
}
