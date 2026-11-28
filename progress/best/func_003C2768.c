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

M2C_UNK func_003C22D0(s32, void **, u32, s32);      /* extern */

void func_003C2768(s32 arg0, void **arg1, s32 arg2, s32 arg3) {
    u32 sp0;
    u32 sp4;
    s32 temp_2;
    s32 temp_2_2;
    u32 temp_19;
    u32 var_16;
    u32 var_16_2;
    void *temp_3;
    void *temp_3_2;

    var_16 = 0;
    temp_19 = arg2 & 0xFFFF;
    temp_3 = *arg1;
    temp_2 = M2C_UNALIGNED32(M2C_FIELD(temp_3, M2C_UNK *, 0));
    sp0 = temp_2;
    *arg1 = temp_3 + 4;
    if (temp_2 != 0) {
        do {
            if (temp_19 >= 0xBU) {
                func_003C22D0(arg0, arg1, temp_19, arg3);
            }
            temp_3_2 = *arg1;
            temp_2_2 = M2C_UNALIGNED32(M2C_FIELD(temp_3_2, M2C_UNK *, 0));
            sp4 = temp_2_2;
            *arg1 = temp_3_2 + 4;
            var_16_2 = 0;
            if (temp_2_2 != 0) {
                do {
                    func_003C22D0(arg0, arg1, temp_19, arg3);
                    var_16_2 += 1;
                } while (var_16_2 < sp4);
            }
            var_16 += 1;
        } while (var_16 < sp0);
    }
}
