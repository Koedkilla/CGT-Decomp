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

s32 func_002F60E8(s32);                             /* extern */
M2C_UNK func_00365DD0(s32, void *, M2C_UNK);        /* extern */
extern s32 D_0055F980;

void func_002EAA20(void *arg0) {
    s32 *temp_2;
    s32 *var_17;
    s32 *var_3_2;
    s32 temp_4_2;
    void *temp_4;
    void *var_3;

    temp_4 = M2C_FIELD(arg0, void **, 0x1C0);
    if (temp_4 != NULL) {
        temp_2 = M2C_FIELD(temp_4, s32 **, 0x10);
        var_17 = temp_2;
        if (temp_2 == arg0) {
            if (((s32) M2C_FIELD(arg0, s32 *, 0) >> 8) & 1) {
                temp_4_2 = M2C_FIELD(arg0, s32 *, 8);
                var_3 = arg0;
                if ((temp_4_2 >> 0x13) & 1) {
                    do {
                        var_3 = M2C_FIELD(var_3, void **, 0x1C0);
                    } while (M2C_FIELD(var_3, s32 *, 0x1C0) != 0);
                    if (temp_4_2 & 0x4000) {
                        func_00365DD0(func_002F60E8(D_0055F980), arg0, 0x4000);
                    } else {
                        func_00365DD0(M2C_FIELD(var_3, s32 *, 0x1A0), arg0, 0);
                    }
                }
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C0), s32 **, 0x10) = (s32 *) M2C_FIELD(arg0, s32 **, 0x14);
            goto block_20;
        }
        if (var_17 != NULL) {
loop_10:
            var_3_2 = M2C_FIELD(var_17, s32 **, 0x14);
            if (var_3_2 != arg0) {
                var_17 = var_3_2;
                if (var_17 == NULL) {

                } else {
                    goto loop_10;
                }
            } else {
                if (((s32) *var_3_2 >> 8) & 1) {
                    if (temp_4 != NULL) {
                        do {
                            var_3_2 = M2C_FIELD(var_3_2, s32 **, 0x1C0);
                        } while (M2C_FIELD(var_3_2, s32 *, 0x1C0) != 0);
                    }
                    if (M2C_FIELD(arg0, s32 *, 8) & 0x4000) {
                        func_00365DD0(func_002F60E8(D_0055F980), arg0, 0x4000);
                    } else {
                        func_00365DD0(M2C_FIELD(var_3_2, s32 *, 0x1A0), arg0, 0);
                    }
                }
                M2C_FIELD(var_17, s32 **, 0x14) = (s32 *) M2C_FIELD(arg0, s32 **, 0x14);
block_20:
                M2C_FIELD(arg0, void **, 0x1C0) = NULL;
                M2C_FIELD(arg0, s32 **, 0x14) = NULL;
            }
        }
    }
}
