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

M2C_UNK func_004BD898(s32);                         /* extern */

void func_002DE400(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    u32 var_17;
    void *temp_16;

    var_17 = 0;
    if (M2C_FIELD(arg0, u32 *, 0) != 0) {
        do {
            temp_16 = (var_17 * 0x14) + M2C_FIELD(arg0, s32 *, 4);
            temp_4 = M2C_FIELD(temp_16, s32 *, 0);
            if (temp_4 != 0) {
                func_004BD898(temp_4);
                M2C_FIELD(temp_16, s32 *, 0) = 0;
            }
            temp_4_2 = M2C_FIELD(temp_16, s32 *, 4);
            if (temp_4_2 != 0) {
                func_004BD898(temp_4_2);
                M2C_FIELD(temp_16, s32 *, 4) = 0;
            }
            M2C_FIELD(temp_16, s32 *, 4) = 0;
            var_17 += 1;
            M2C_FIELD(temp_16, s32 *, 0x10) = 0;
            M2C_FIELD(temp_16, s32 *, 8) = 0;
            M2C_FIELD(temp_16, s32 *, 0) = 0;
        } while (var_17 < (u32) M2C_FIELD(arg0, u32 *, 0));
    }
}
