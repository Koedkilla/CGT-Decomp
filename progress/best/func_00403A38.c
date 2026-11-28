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

M2C_UNK func_0054D3E0(void *, M2C_UNK, u32);        /* extern */
void *func_0054D4A8(void *);                        /* extern */
M2C_UNK func_0054D4B0(void *, void *);              /* extern */
extern s32 D_0056240C;

void func_00403A38(void *arg0, s32 arg1) {
    s32 *temp_3;
    s32 temp_5;
    s32 var_2;
    u32 var_6;
    void *var_17;

    if (!(D_0056240C & 2) && (var_17 = M2C_FIELD(arg0, void **, 0x1B0), (var_17 != NULL))) {
        var_2 = M2C_FIELD(var_17, s32 *, 8);
loop_3:
        if (arg1 == var_2) {
            func_0054D4B0(var_17, M2C_FIELD(arg0, void **, 0x1B0));
            var_6 = 0;
            M2C_FIELD(arg0, s32 *, 0x1A8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1A8) - 1);
            if ((M2C_FIELD(arg0, s32 *, 0x10) == 1) && (M2C_FIELD(arg0, s32 *, 0xC) == arg1)) {
                M2C_FIELD(arg0, s32 *, 0x10) = 0;
            } else {
loop_8:
                var_6 += 1;
                if (var_6 < 0x14U) {
                    temp_5 = var_6 * 0x14;
                    temp_3 = arg0 + 0x10 + temp_5;
                    if ((*temp_3 == 1) && (M2C_FIELD((arg0 + temp_5), s32 *, 0xC) == arg1)) {
                        *temp_3 = 0;
                    } else {
                        goto loop_8;
                    }
                }
            }
            if (var_17 != NULL) {
                func_0054D3E0(var_17, 3, var_6);
            }
        } else {
            var_17 = func_0054D4A8(var_17);
            if (var_17 != NULL) {
                var_2 = M2C_FIELD(var_17, s32 *, 8);
                goto loop_3;
            }
        }
    }
}
