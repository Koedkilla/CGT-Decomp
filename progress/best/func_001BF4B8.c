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

M2C_UNK func_001BCB88(void *);                      /* extern */
void *func_00317600(s32, u32, u32);                 /* extern */
void *func_00317658(s32, u32, u32);                 /* extern */

void func_001BF4B8(void) {
    s32 temp_20;
    s32 temp_4;
    u32 var_17;
    u32 var_19;
    void *temp_16;
    void *temp_16_2;
    void *var_2;
    void *var_2_2;
    void *var_4;
    void *var_4_2;

    var_19 = 0;
    var_17 = 0;
    do {
loop_2:
        temp_20 = var_17 + 1;
        if (var_17 != 1) {
            var_2 = func_00317658(D_0055F9C0, var_19, var_17);
            temp_4 = D_0055F9C0;
            if (var_2 != NULL) {
                var_4 = var_2;
                do {
                    temp_16 = M2C_FIELD(var_2, void **, 0x14);
                    func_001BCB88(var_4);
                    var_2 = temp_16;
                    var_4 = var_2;
                } while (var_2 != NULL);
            }
            var_2_2 = func_00317600(temp_4, var_19, var_17);
            var_17 = temp_20 & 0xFF;
            if (var_2_2 != NULL) {
                var_4_2 = var_2_2;
                do {
                    temp_16_2 = M2C_FIELD(var_2_2, void **, 0x14);
                    func_001BCB88(var_4_2);
                    var_2_2 = temp_16_2;
                    var_4_2 = var_2_2;
                } while (var_2_2 != NULL);
                goto block_10;
            }
        } else {
block_10:
            var_17 = temp_20 & 0xFF;
        }
        if (var_17 < 0xCU) {
            goto loop_2;
        }
        var_19 = (var_19 + 1) & 0xFF;
        var_17 = 0;
    } while (var_19 < 3U);
}
