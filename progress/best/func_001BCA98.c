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

M2C_UNK func_001EF568(void *, s8, s32);             /* extern */
void *func_00317600(s32, u32, M2C_UNK);             /* extern */
void *func_00317658(s32, u32, M2C_UNK);             /* extern */
extern s32 D_006290C8;

void func_001BCA98(void) {
    s32 temp_4;
    s32 temp_4_2;
    s8 temp_2;
    s8 temp_2_3;
    u32 var_17;
    void *temp_2_2;
    void *var_16;
    void *var_16_2;
    void *var_2;

    var_17 = 0;
    temp_4 = D_0055F9C0;
    do {
        var_16 = func_00317658(temp_4, var_17, 1);
        temp_4_2 = D_0055F9C0;
        if (var_16 != NULL) {
            var_2 = M2C_FIELD(var_16, void **, 0x20);
loop_3:
            if (var_2 != NULL) {
                temp_2 = M2C_FIELD(var_2, s8 *, 0x243);
                if (temp_2 >= 0) {
                    func_001EF568(var_16, temp_2, D_006290C8);
                }
            }
            var_16 = M2C_FIELD(var_16, void **, 0x14);
            if (var_16 != NULL) {
                var_2 = M2C_FIELD(var_16, void **, 0x20);
                goto loop_3;
            }
        }
        var_16_2 = func_00317600(temp_4_2, var_17, 1);
        if (var_16_2 != NULL) {
            do {
                temp_2_2 = M2C_FIELD(var_16_2, void **, 0x20);
                if (temp_2_2 != NULL) {
                    temp_2_3 = M2C_FIELD(temp_2_2, s8 *, 0x243);
                    if (temp_2_3 >= 0) {
                        func_001EF568(var_16_2, temp_2_3, D_006290C8);
                    }
                }
                var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
            } while (var_16_2 != NULL);
        }
        var_17 = (var_17 + 1) & 0xFF;
    } while (var_17 < 3U);
}
