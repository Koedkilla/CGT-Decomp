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

M2C_UNK func_003C1250(void *, M2C_UNK);             /* extern */
void *func_003C4F58(void *, u32);                   /* extern */

void func_003C4778(void *arg0) {
    s32 var_4;
    s32 var_4_2;
    u32 temp_3_2;
    u32 var_19;
    u8 temp_2_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_3;

    var_19 = 0;
    do {
        temp_2 = func_003C4F58(arg0, var_19);
        if (temp_2 != NULL) {
            temp_3 = M2C_FIELD(arg0, void **, 0x20);
            temp_3_2 = M2C_FIELD(temp_2, u32 *, 0x1C);
            if (M2C_FIELD(temp_3, s32 (**)(void *, u32), 0xEC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xE8), var_19) == 1) {
                var_4 = 0;
                if (((temp_3_2 >> 0xF) & 1) == 1) {
                    var_4 = ((temp_3_2 >> 0x15) & 1) ? 1 : 0;
                }
                if (var_4 == 0) {
                    M2C_FIELD(temp_2, u32 *, 0x1C) = (u32) ((temp_3_2 & 0xFFFF7FFF) | 0x8000);
                }
                temp_3_3 = M2C_FIELD(arg0, void **, 0x20);
                temp_2_2 = M2C_FIELD(temp_2, u8 *, 0x3C);
                if (M2C_FIELD(temp_3_3, s32 (**)(void *, u32), 0xE4)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0xE0), var_19) == 1) {
                    if ((temp_2_2 == 1) || (temp_2 != M2C_FIELD(arg0, s32 *, 0x60))) {
                        func_003C1250(temp_2, 0);
                    }
                } else if (temp_2_2 != 1) {
                    func_003C1250(temp_2, 1);
                }
            } else {
                var_4_2 = 0;
                if (((temp_3_2 >> 0xF) & 1) == 1) {
                    var_4_2 = ((temp_3_2 >> 0x15) & 1) ? 1 : 0;
                }
                if (var_4_2 == 1) {
                    M2C_FIELD(temp_2, u32 *, 0x1C) = (u32) (temp_3_2 & 0xFFFF7FFF);
                }
            }
        }
        var_19 += 1;
    } while (var_19 < 2U);
}
