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

s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002CC288(void *, M2C_UNK);             /* extern */
extern void *D_0055E1A8;
extern s32 D_0055EB30;

void func_002CC0F0(void) {
    void *sp0;
    void *sp4;
    s32 temp_20;
    s32 temp_2;
    s32 var_2;
    void *var_16;

    if (D_0055EB30 != 0) {
        var_16 = NULL;
        temp_20 = func_002A48C8();
        D_0055EB30 = 0;
        sp4 = NULL;
        sp0 = D_0055E1A8;
loop_2:
        if (sp0 != NULL) {
            var_16 = M2C_FIELD(sp0, void **, 0x8C);
            sp0 = M2C_FIELD(sp0, void **, 0x54);
            if (var_16 != NULL) {
                sp4 = M2C_FIELD(var_16, void **, 0x14);
            } else {
                goto loop_2;
            }
        }
        if (var_16 != NULL) {
            var_2 = M2C_FIELD(var_16, s32 *, 0x10);
loop_7:
            temp_2 = var_2 - 1;
            if (var_2 != 0) {
                M2C_FIELD(var_16, s32 *, 0x10) = temp_2;
                if (temp_2 == 0) {
                    if (M2C_FIELD(var_16, s32 *, 0x1C) != 1) {
                        var_16 = sp4;
                    } else {
                        if (M2C_FIELD(M2C_FIELD(var_16, void **, 0x20), s32 *, 4) == 1) {
                            func_002CC288(var_16, 0x12);
                            M2C_FIELD(var_16, s32 *, 0x1C) = 2;
                        } else {
                            func_002CC288(var_16, 0x16);
                            M2C_FIELD(var_16, s32 *, 0x1C) = 2;
                        }
                        goto block_16;
                    }
                } else {
                    D_0055EB30 = 1;
                    goto block_16;
                }
            } else {
block_16:
                var_16 = sp4;
            }
loop_19:
            if (var_16 != NULL) {
                sp4 = M2C_FIELD(var_16, void **, 0x14);
            } else if (sp0 != NULL) {
                var_16 = M2C_FIELD(sp0, void **, 0x8C);
                sp0 = M2C_FIELD(sp0, void **, 0x54);
                goto loop_19;
            }
            if (var_16 != NULL) {
                var_2 = M2C_FIELD(var_16, s32 *, 0x10);
                goto loop_7;
            }
        }
        func_002A4920(temp_20);
    }
}
