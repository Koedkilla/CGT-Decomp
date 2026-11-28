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

M2C_UNK func_001D1208(void *);                      /* extern */
M2C_UNK func_001D1250(void *);                      /* extern */
void *func_00317658(s32, u32, M2C_UNK);             /* extern */

void func_0019DAF0(s32 arg0) {
    s32 temp_3;
    s32 temp_4;
    u32 var_16;
    void *var_16_2;

    var_16 = 0;
    if (M2C_FIELD(D_0055F9C0, u8 *, 0x10) != 0) {
        temp_4 = D_0055F9C0;
loop_2:
        var_16_2 = func_00317658(temp_4, var_16, 7);
        temp_3 = D_0055F9C0;
        if (var_16_2 != NULL) {
            do {
                if (arg0 == 1) {
                    func_001D1208(var_16_2);
                } else {
                    func_001D1250(var_16_2);
                }
                var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
            } while (var_16_2 != NULL);
        }
        var_16 = (var_16 + 1) & 0xFF;
        if (var_16 < (u8) M2C_FIELD(temp_3, u8 *, 0x10)) {
            goto loop_2;
        }
    }
}
