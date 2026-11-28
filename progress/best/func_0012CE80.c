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

M2C_UNK func_002F0AA8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_002F0B38(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_002F2098(void *);                      /* extern */
extern s32 D_0055F714;
extern void *D_0055F930;

s32 func_0012CE80(void *arg0) {
    s32 var_2;
    s32 var_3;
    s64 temp_9;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    var_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 8) & 1) {
        if (M2C_FIELD(arg0, s32 *, 0x1E8) & 1) {
            temp_2 = M2C_FIELD(arg0, void **, 0x1E0);
            if (temp_2 == NULL) {
                goto block_12;
            }
            if (M2C_FIELD(temp_2, u16 *, 0xE0) & 1) {
block_12:
                var_3 = 0;
                if (M2C_FIELD(arg0, u16 *, 0x134) & 2) {
                    var_3 = M2C_FIELD(arg0, void **, 0x138) != NULL;
                }
                if ((var_3 == 0) || (((u64) M2C_FIELD(M2C_FIELD(arg0, void **, 0x138), u64 *, 0x320) >> 1) & 0xFFFF & 1)) {
                    temp_9 = (s64) M2C_FIELD(arg0, s32 *, 0x1E8);
                    var_2 = 0;
                    if (!(((s64) (temp_9 << 0x1F) >> 0x20) & 1)) {
                        var_2 = 1;
                        M2C_FIELD(arg0, s32 *, 0x1E8) = (s64) ((temp_9 & ~4) | ((M2C_FIELD(D_0055F930, s32 *, 0x34) >= (D_0055F714 - M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0xCC))) * 4));
                    }
                    /* Duplicate return node #18. Try simplifying control flow for better match */
                    return var_2;
                }
                goto block_11;
            }
block_11:
            temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x1C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x18), 0, 0);
            return 0;
        }
        temp_2_3 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x1C)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x18), 0, 0);
        func_002F2098(M2C_FIELD(arg0, void **, 0x2C));
        func_002F0AA8(M2C_FIELD(arg0, void **, 0x2C), 0, 1);
        func_002F0B38(M2C_FIELD(arg0, void **, 0x2C), 0, 0);
        return 0;
    }
    return var_2;
}
