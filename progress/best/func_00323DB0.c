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

M2C_UNK func_004BD8B8(s32);                         /* extern */

void func_00323DB0(void *arg0) {
    s32 temp_18;
    s32 temp_2;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 var_17;
    void *temp_4;

    var_17 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) > 0) {
        do {
            temp_18 = var_17 * 0x210;
            temp_4 = temp_18 + M2C_FIELD(arg0, s32 *, 8);
            if ((M2C_FIELD(temp_4, s32 *, 4) & 0x02000001) == 0x02000001) {
                temp_4_2 = M2C_FIELD(temp_4, s32 *, 0x48);
                if (temp_4_2 != 0) {
                    func_004BD8B8(temp_4_2);
                    M2C_FIELD((temp_18 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x48) = 0;
                }
            }
            temp_2 = var_17 * 0x210;
            var_17 += 1;
            M2C_FIELD((temp_2 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) = 0;
        } while (var_17 < M2C_FIELD(arg0, s32 *, 4));
    }
    temp_4_3 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_4_3 != 0) {
        func_004BD8B8(temp_4_3);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
