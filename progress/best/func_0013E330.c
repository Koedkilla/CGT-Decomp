/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

void *func_00317658(s32, u8, M2C_UNK);              /* extern */

void func_0013E330(void *arg0, u16 *arg1, u16 *arg2, u16 *arg3) {
    s32 temp_2;
    s32 temp_4;
    void *var_5;

    var_5 = func_00317658(D_0055F9C0, M2C_FIELD(arg0, u8 *, 0x11), 1);
    *arg2 = 0;
    *arg3 = 0;
    *arg1 = 0;
    if (var_5 != NULL) {
        do {
            if (var_5 != arg0) {
                temp_4 = M2C_FIELD(var_5, s32 *, 0x10CC);
                if ((temp_4 != 0) && (temp_4 == M2C_FIELD(arg0, s32 *, 0x10CC)) && ((((u64) M2C_FIELD(var_5, u64 *, 0x1110) >> 0x21) & 0xFF & 1) == (((u64) M2C_FIELD(arg0, u64 *, 0x1110) >> 0x21) & 0xFF & 1))) {
                    *arg1 += 1;
                    temp_2 = M2C_FIELD(var_5, s32 *, 0x10D0);
                    if (temp_2 == 4) {
                        *arg2 += 1;
                    } else if (temp_2 == 7) {
                        *arg3 += 1;
                    }
                }
            }
            var_5 = M2C_FIELD(var_5, void **, 0x14);
        } while (var_5 != NULL);
    }
}
