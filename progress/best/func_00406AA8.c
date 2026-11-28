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

M2C_UNK func_004C8D88(M2C_UNK *, s32, s32 *);       /* extern */
extern M2C_UNK D_0060BEF0;

void func_00406AA8(void *arg0) {
    s32 *temp_6;
    s32 temp_18;
    s32 temp_3;
    s32 temp_5;
    s32 var_16;
    s32 var_18;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x14);
    var_18 = 1;
    switch (temp_3) {                               /* irregular */
    case 8:
        var_18 = 0x10;
        /* fallthrough */
    case 4:
        temp_18 = var_18 * 0x10;
        var_16 = 0;
        if (temp_18 > 0) {
            do {
                temp_5 = M2C_FIELD(arg0, s32 *, 0xC);
                temp_6 = (var_16 * 4) + M2C_FIELD(arg0, s32 *, 0x10);
                if ((*temp_6 & 0xFFFFFF) == temp_5) {
                    *temp_6 = 0;
                    func_004C8D88(&D_0060BEF0, temp_5, temp_6);
                }
                var_16 += 1;
            } while (var_16 < temp_18);
        }
        return;
    }
}
