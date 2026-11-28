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

void *func_0014EE88(M2C_UNK *, u32);                /* extern */
M2C_UNK func_00186CB8(s32, M2C_UNK);                /* extern */
M2C_UNK func_00186F10(s32, void *);                 /* extern */
s32 func_001AB0A0(u32);                             /* extern */
u32 func_001AB0C8();                                /* extern */
void *func_003192A0(s32, u32);                      /* extern */
s32 ovl_netgui_a_func_00196E28(u32);                /* extern */
extern u32 D_00552E74;
extern M2C_UNK D_00627098;

void func_0019A408(void) {
    s32 temp_3_3;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    u16 temp_18;
    u32 temp_17;
    u32 var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_4;

    temp_17 = D_00552E74;
loop_4:
    D_00552E74 += 1;
    if (func_001AB0C8() < (u32) D_00552E74) {
        D_00552E74 = 0;
    }
    if (func_001AB0A0(D_00552E74) != 0) {
        temp_2 = func_003192A0(D_0055F9C0, D_00552E74);
        var_2 = 0;
        if (temp_2 != NULL) {
            temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
            var_2 = M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x24)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x20), temp_2);
        }
        if (var_2 != 0) {
            temp_2_2 = func_003192A0(D_0055F9C0, D_00552E74);
            if (temp_2_2 != NULL) {
                var_2_2 = M2C_FIELD(temp_2_2, s32 *, 8) & 1;
            } else {
                var_2_2 = 0;
            }
            if ((var_2_2 != 0) && (ovl_netgui_a_func_00196E28(D_00552E74) == 0)) {
                if (temp_17 == D_00552E74) {
                    goto block_18;
                }
                goto block_19;
            }
            goto block_3;
        }
        goto block_2;
    }
block_2:
block_3:
    if (temp_17 != D_00552E74) {
        goto loop_4;
    }
block_18:
    if (func_001AB0A0(D_00552E74) != 0) {
block_19:
        temp_2_3 = func_003192A0(D_0055F9C0, D_00552E74);
        var_2_3 = 0;
        if (temp_2_3 != NULL) {
            temp_3_2 = M2C_FIELD(temp_2_3, void **, 0x4C);
            var_2_3 = M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x24)(temp_2_3 + M2C_FIELD(temp_3_2, s16 *, 0x20), temp_2_3);
        }
        if (var_2_3 != 0) {
            temp_2_4 = func_003192A0(D_0055F9C0, D_00552E74);
            if ((temp_2_4 != NULL) && (M2C_FIELD(temp_2_4, s32 *, 8) & 1)) {
                temp_3_3 = M2C_FIELD(temp_2_4, s32 *, 0);
                if ((temp_3_3 < 2) && (temp_3_3 >= 0)) {
                    temp_18 = M2C_FIELD(&D_00627098, u16 *, 0x10);
                    var_16 = 0;
                    if (temp_18 != 0) {
                        do {
                            temp_3_4 = M2C_FIELD(func_0014EE88(&D_00627098, var_16), void **, 0x10);
                            M2C_FIELD(temp_3_4, s64 *, 0x238) = (s64) (M2C_FIELD(temp_3_4, s64 *, 0x238) & ~1);
                            func_00186CB8(M2C_FIELD(func_0014EE88(&D_00627098, var_16), s32 *, 0x10), 1);
                            func_00186F10(M2C_FIELD(func_0014EE88(&D_00627098, var_16), s32 *, 0x10), temp_2_4);
                            var_16 = (var_16 + 1) & 0xFFFF;
                        } while (var_16 < temp_18);
                    }
                }
            }
        }
    }
}
