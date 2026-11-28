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

f32 func_003988F8(s32, u32);                        /* extern */
f32 func_00398948(s32, u32);                        /* extern */
u32 func_00398998(s32);                             /* extern */
void *func_00398B30(s32, u32);                      /* extern */
s32 func_00398B78(s32, u32);                        /* extern */
s32 func_00398BC0(s32, u32);                        /* extern */

void func_002155E8(void *arg0) {
    f32 temp_f20;
    f32 temp_f20_2;
    s32 temp_18;
    s32 temp_5;
    u32 temp_2;
    u32 var_16;
    void *temp_17;
    void *temp_2_2;
    void *temp_2_3;

    var_16 = 0;
    temp_2 = func_00398998(M2C_FIELD(arg0, s32 *, 0x48C));
    if (temp_2 != 0) {
        do {
            temp_f20 = func_003988F8(M2C_FIELD(arg0, s32 *, 0x48C), var_16);
            temp_f20_2 = temp_f20 / func_00398948(M2C_FIELD(arg0, s32 *, 0x48C), var_16);
            temp_17 = func_00398B30(M2C_FIELD(arg0, s32 *, 0x48C), var_16);
            temp_18 = func_00398BC0(M2C_FIELD(arg0, s32 *, 0x48C), var_16);
            temp_5 = func_00398B78(M2C_FIELD(arg0, s32 *, 0x48C), var_16);
            if (temp_f20_2 > 0.4f) {
                temp_2_2 = M2C_FIELD(temp_17, void **, 0x1C4);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32), 0x64)(temp_17 + M2C_FIELD(temp_2_2, s16 *, 0x60), temp_18);
            } else {
                temp_2_3 = M2C_FIELD(temp_17, void **, 0x1C4);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, s32), 0x64)(temp_17 + M2C_FIELD(temp_2_3, s16 *, 0x60), temp_5);
            }
            var_16 += 1;
        } while (var_16 < temp_2);
    }
}
