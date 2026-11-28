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

M2C_UNK func_00184350(void *, u32, M2C_UNK);        /* extern */
extern void *D_0055F980;

void func_00184748(void *arg0) {
    s32 *var_4;
    s32 temp_4;
    s32 var_3;
    s32 var_8;
    u32 var_5;
    u32 var_6;
    void *temp_3;
    void *temp_7;

    if ((M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1) != 1) {
        var_5 = 0;
        if (M2C_FIELD(arg0, u32 *, 0x68) != 0) {
            var_3 = 0 * 0x78;
            do {
                temp_4 = M2C_FIELD(arg0, s32 *, 0x64);
                var_8 = 1;
                temp_3 = var_3 + temp_4;
                if ((M2C_FIELD(temp_3, s32 *, 0x18) == 1) && (M2C_FIELD(temp_3, s32 *, 8) == 3)) {
                    var_6 = 0;
                    if (M2C_FIELD(temp_3, s32 *, 0x4C) != 0) {
                        temp_7 = (var_5 * 0x78) + temp_4;
                        var_4 = M2C_FIELD(temp_7, s32 **, 0x48);
loop_7:
                        var_6 += 1;
                        var_8 = ((M2C_FIELD(((*var_4 * 0x78) + temp_4), s32 *, 0x18) ^ 2) != 0) ? 0 : var_8;
                        var_4 += 4;
                        if (var_8 != 0) {
                            if (var_6 < (u32) M2C_FIELD(temp_7, u32 *, 0x4C)) {
                                goto loop_7;
                            }
                        }
                    }
                    if (var_8 == 1) {
                        func_00184350(arg0, var_5, -1);
                    }
                }
                var_5 += 1;
                var_3 = var_5 * 0x78;
            } while (var_5 < (u32) M2C_FIELD(arg0, u32 *, 0x68));
        }
    }
}
