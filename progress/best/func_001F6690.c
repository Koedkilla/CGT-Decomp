/* machine draft (m2c), tried by autopilot */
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

s32 func_00162158(void *, M2C_UNK *, M2C_UNK);      /* extern */
M2C_UNK func_001F0068(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 func_001F64D0(void *);                          /* extern */
M2C_UNK func_001FD1E8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0022C6C0(void *, M2C_UNK);             /* extern */
s32 func_0022CF08(void *, M2C_UNK *);               /* extern */
s32 func_00242B70(void *);                          /* extern */
extern void *D_0055F988;
extern u32 D_00623400;

void func_001F6690(void *arg0) {
    M2C_UNK sp20;
    f32 temp_f0;
    s32 temp_3_3;
    u32 temp_3_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *var_2;
    void *var_4;

    if ((((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x3C) & 0xFF & 1) && (M2C_FIELD(arg0, s32 *, 0x970) == 0)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x4C);
        temp_f0 = M2C_FIELD(temp_2, f32 (**)(void *), 0x134)(arg0 + M2C_FIELD(temp_2, s16 *, 0x130));
        if ((temp_f0 != 0.0f) && (M2C_FIELD(arg0, s32 *, 0x440) != 7)) {
            temp_3 = M2C_FIELD(arg0, void **, 0x4C);
            temp_2_2 = M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0));
            if (temp_2_2 != NULL) {
                var_2 = ((*M2C_FIELD(temp_2_2, s32 **, 0x20) ^ 5) != 0) ? NULL : temp_2_2;
            } else {
                var_2 = NULL;
            }
            if (var_2 != NULL) {
                temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
                temp_2_3 = M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0));
                if (temp_2_3 != NULL) {
                    var_4 = ((*M2C_FIELD(temp_2_3, s32 **, 0x20) ^ 5) != 0) ? NULL : temp_2_3;
                } else {
                    var_4 = NULL;
                }
                if (func_00242B70(var_4) != 1) {
                    goto block_16;
                }
            } else {
block_16:
                temp_3_3 = M2C_FIELD(arg0, s32 *, 0x440);
                if (((temp_3_3 == 4) || (temp_3_3 == 5)) && !(M2C_FIELD(arg0, s32 *, 8) & 0x10)) {
                    M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) & ((0xBFFFFFFF * 4) | 3));
                    if (func_001F64D0(arg0) == 1) {
                        goto block_24;
                    }
                    if ((temp_f0 < M2C_FIELD(arg0, f32 *, 0x2E4)) && (temp_f0 < M2C_FIELD(arg0, f32 *, 0x184))) {
block_24:
                        M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) | (0x8000 << 0x11));
                    }
                    if ((M2C_FIELD(arg0, s64 *, 0x1370) & (0x8000 << 0x11)) && (func_0022CF08(arg0, &sp20) != 0) && (func_00162158(arg0, &sp20, 0) != 0)) {
                        func_0022C6C0(arg0, 7);
                        if (M2C_FIELD(arg0, s32 *, 0) == 1) {
                            temp_3_4 = M2C_FIELD(D_0055F988, u32 *, 0x14);
                            if ((u32) (D_00623400 + 0x3E8) < temp_3_4) {
                                D_00623400 = temp_3_4;
                                M2C_FIELD(arg0, s64 *, 0x1370) = temp_3_4;
                                func_001F0068(arg0, 3, 3, 1, 1, 1, 0, 0, 0, 0, 7, 0);
                            }
                            M2C_FIELD(arg0, u32 *, 0x1328) = (u32) M2C_FIELD(D_0055F988, u32 *, 0x14);
                            func_001FD1E8(arg0, 0x60);
                        }
                    }
                }
                M2C_FIELD(arg0, f32 *, 0x184) = temp_f0;
            }
        }
    }
}
