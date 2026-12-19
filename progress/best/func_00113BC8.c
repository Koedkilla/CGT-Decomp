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

s32 func_0012C148(s32, void *, void *, M2C_UNK);    /* extern */
s32 func_001F8648(void *);                          /* extern */
s32 func_001F8A50(void *);                          /* extern */
u32 func_001F8D28(void *, void *, s32);             /* extern */
void *func_001F9D08();                              /* extern */
s32 func_001FA450(void *);                          /* extern */
s32 func_00240270(void *, void *);                  /* extern */
s32 func_002422B0(void *);                          /* extern */
s32 func_00242B70(void *);                          /* extern */
s32 func_00243050(void *);                          /* extern */
extern s32 D_00551538;
extern s8 D_0055F920;
extern void *D_0055F988;

s32 func_00113BC8(void *arg0) {
    s32 temp_3_2;
    s32 temp_3_4;
    s32 temp_6;
    s32 var_2;
    s32 var_2_2;
    u32 temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_3;
    void *temp_3_3;

    temp_2 = func_001F9D08();
    temp_17 = M2C_FIELD(arg0, void **, 0x720);
    if (temp_2 != NULL) {
        if (func_001F8A50(arg0) == 0) {
            var_2 = 1;
            if (temp_17 != NULL) {
                var_2 = 1;
                if (func_001FA450(arg0) != 0) {
                    temp_3 = M2C_FIELD(temp_17, void **, 0x4C);
                    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x24)(temp_17 + M2C_FIELD(temp_3, s16 *, 0x20)) != 0) {
                        var_2_2 = 1;
                        if (!(M2C_FIELD(temp_17, f32 *, 0x180) > 0.0f)) {
                            var_2_2 = 0;
                        }
                        temp_3_2 = M2C_FIELD(temp_17, s32 *, 0);
                        if (var_2_2 == 0) {
                            var_2 = 1;
                            if (temp_3_2 == 1) {
                                temp_6 = M2C_FIELD(temp_17, s32 *, 0xD70);
                                temp_16 = M2C_FIELD(D_0055F988, s32 *, 0x14) - temp_6;
                                if (func_001F8D28(arg0, temp_17, temp_6) < temp_16) {
                                    goto block_10;
                                }
                                goto block_13;
                            }
                            /* Duplicate return node #32. Try simplifying control flow for better match */
                            return var_2;
                        }
                        if ((temp_3_2 != 1) || (func_0012C148(D_00551538, arg0, temp_17, 0x13) != 0)) {
block_13:
                            if ((M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) || (func_001F8648(arg0) != 0) || (var_2 = 1, (func_00240270(temp_2, temp_17) != 0))) {
                                temp_3_3 = M2C_FIELD(temp_17, void **, 0x4C);
                                var_2 = 1;
                                if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0xDC)(temp_17 + M2C_FIELD(temp_3_3, s16 *, 0xD8)) == 0) {
                                    goto block_17;
                                }
                            }
                            /* Duplicate return node #32. Try simplifying control flow for better match */
                            return var_2;
                        }
                        goto block_10;
                    }
                    goto block_17;
                }
            }
            /* Duplicate return node #32. Try simplifying control flow for better match */
            return var_2;
        }
block_17:
        var_2 = 1;
        if (!(M2C_FIELD(arg0, s32 *, 0x248) & 0x400000) && (((temp_3_4 = M2C_FIELD(temp_2, s32 *, 0x5C), (temp_3_4 != 1)) && (temp_3_4 != 0x100)) || (var_2 = 1, ((((u32) M2C_FIELD(temp_2, u32 *, 0x70) >> 1) & 1) == 0))) && ((func_002422B0(temp_2) == 0) || (var_2 = 1, ((((u32) M2C_FIELD(temp_2, u32 *, 0x70) >> 2) & 1) == 0)))) {
            var_2 = 1;
            if (func_00243050(temp_2) == 0) {
                var_2 = 1;
                if (!(M2C_FIELD(arg0, s32 *, 0x978) & 0x1F81F499)) {
                    if (!(M2C_FIELD(arg0, f32 *, 0x9E8) > 0.3f)) {
                        var_2 = 0;
                    }
                    var_2 = 1;
                    if ((var_2 == 0) && ((((u64) M2C_FIELD(arg0, u64 *, 0x1370) >> 0x3F) == 0) || (var_2 = 1, (func_00242B70(temp_2) != 0)))) {
                        var_2 = 0;
                        if (M2C_FIELD(arg0, f32 *, 0x12FC) != 0.0f) {
                            var_2 = 0;
                        }
                    }
                }
            }
        }
        return var_2;
    }
block_10:
    return 1;
}
