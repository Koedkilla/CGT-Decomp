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

M2C_UNK func_003865C0(s32);                         /* extern */
s32 func_00387670(s32, u16);                        /* extern */
extern s8 D_0055F920;
extern s32 D_0055F9E8;

void func_001C3760(void *arg0) {
    s32 temp_2_2;
    u16 *var_16;
    u16 temp_2;
    u32 var_17;

    if ((M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) && (D_0055F9E8 != 0)) {
        var_16 = arg0 + 0x920;
        var_17 = 0;
        do {
            temp_2 = *var_16;
            if (temp_2 != 0xFFFF) {
                temp_2_2 = func_00387670(D_0055F9E8, temp_2);
                if (temp_2_2 != 0) {
                    func_003865C0(temp_2_2);
                }
                *var_16 = 0xFFFF;
            }
            var_17 += 1;
            var_16 += 2;
        } while (var_17 < 4U);
    }
}
