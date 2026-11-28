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

M2C_UNK func_001555D8(void *, void *, void *);      /* extern */
void *func_00317600(s32, s8, M2C_UNK);              /* extern */
void *func_00317658(s32, s8, M2C_UNK);              /* extern */
extern s8 D_0055F920;

void func_00155910(void *arg0) {
    s32 *var_3;
    s32 *var_3_2;
    s32 temp_3;
    s32 temp_3_2;
    u32 var_5;
    u32 var_5_2;
    void *var_16;
    void *var_16_2;

    var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
    if (var_16 != NULL) {
        do {
            temp_3 = M2C_FIELD(var_16, s32 *, 0x24);
            var_5 = 0;
            if (M2C_FIELD(arg0, s32 *, 0x1FCC) != temp_3) {
                var_3 = arg0 + 0x1FCC;
loop_3:
                var_5 += 1;
                var_3 += 0x648;
                if (var_5 < 5U) {
                    if (*var_3 == temp_3) {
                        goto block_5;
                    }
                    goto loop_3;
                }
            } else {
block_5:
                if (var_5 < 5U) {
                    func_001555D8(arg0, arg0 + ((var_5 * 0x648) + 0x1FCC), var_16);
                }
            }
            var_16 = M2C_FIELD(var_16, void **, 0x14);
        } while (var_16 != NULL);
    }
    var_16_2 = func_00317600(D_0055F9C0, D_0055F920, 1);
    if (var_16_2 != NULL) {
loop_10:
        temp_3_2 = M2C_FIELD(var_16_2, s32 *, 0x24);
        var_5_2 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x1FCC) != temp_3_2) {
            var_3_2 = arg0 + 0x1FCC;
loop_12:
            var_5_2 += 1;
            var_3_2 += 0x648;
            if (var_5_2 < 5U) {
                if (*var_3_2 == temp_3_2) {
                    goto block_14;
                }
                goto loop_12;
            }
        } else {
block_14:
            if (var_5_2 < 5U) {
                func_001555D8(arg0, arg0 + ((var_5_2 * 0x648) + 0x1FCC), var_16_2);
            }
        }
        var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
        if (var_16_2 != NULL) {
            goto loop_10;
        }
    }
}
