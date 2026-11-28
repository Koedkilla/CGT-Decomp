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

M2C_UNK func_003ED8D8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0054D8F8(void *, void *);              /* extern */
extern s32 D_00567B24;

void func_00419DA0(void *arg0) {
    s32 var_18;
    u32 temp_5;
    u32 temp_6;
    void **var_19;
    void *temp_3;
    void *var_16;

    temp_6 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_5 = M2C_FIELD(arg0, u32 *, 0x14);
    if (temp_5 >= temp_6) {
        var_18 = temp_5 - temp_6;
        M2C_FIELD(arg0, s32 *, 0x3C) = 1;
        if (var_18 >= 0) {
            var_19 = (M2C_FIELD(arg0, s32 *, 0x34) + ((temp_5 * 4) + 4)) - 4;
            do {
                var_16 = *var_19;
                if (var_16 != NULL) {
                    do {
                        D_00567B24 += 1;
                        func_0054D8F8(arg0, var_16);
                        var_16 = M2C_FIELD(var_16, void **, 4);
                    } while (var_16 != NULL);
                }
                var_18 -= 1;
                var_19 -= 4;
            } while (var_18 >= 0);
        }
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
        if (M2C_FIELD(temp_3, s32 *, 0x1B4) != 3) {
            M2C_FIELD(temp_3, s32 *, 0x1B4) = 3;
            func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 9, 3);
        }
        M2C_FIELD(arg0, s32 *, 0) = 0;
        D_00567B24 = 0;
    }
}
