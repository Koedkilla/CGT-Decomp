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

M2C_UNK func_001628C0(void *);                      /* extern */
M2C_UNK func_00163B98(void *);                      /* extern */
M2C_UNK func_001DE458(void *);                      /* extern */
s32 func_001DEB90();                                /* extern */
M2C_UNK func_001F63C8(void *);                      /* extern */
M2C_UNK func_0022F658(void *);                      /* extern */
s32 func_0053F040(void *, M2C_UNK);                 /* extern */
extern void *D_0055F988;

void func_001F5FF0(void *arg0) {
    M2C_UNK (*var_3)(void *);
    M2C_UNK var_5;
    s16 var_4;
    s32 temp_17;
    s32 var_3_2;
    u32 temp_3;
    u64 temp_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3_2;
    void *temp_6;

    if (func_001DEB90() != 1) {
        temp_3 = M2C_FIELD(arg0, u32 *, 0x440);
        switch (temp_3) {
        case 4:
        case 5:
            func_0022F658(arg0);
        default:
block_30:
            temp_4 = M2C_FIELD(arg0, u64 *, 0x770);
            if (((temp_4 >> 0x30) & 1) && (M2C_FIELD(arg0, u32 *, 0x440) == 9) && (M2C_FIELD(arg0, s32 *, 0x458) != 0xA)) {
                M2C_FIELD(arg0, u64 *, 0x770) = (u64) (temp_4 & ((((((0xFFFE << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
            }
            if (M2C_FIELD(arg0, s32 *, 0x444) == 3) {
                func_001628C0(arg0);
            }
            break;
        case 0:
            if (M2C_FIELD(arg0, s32 *, 0x1BC) != -1) {
                if (M2C_FIELD(arg0, s32 *, 0x720) == 0) {
                    var_5 = 0;
                } else {
                    goto block_21;
                }
            } else {
block_20:
block_21:
                var_5 = 1;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s16 *, 0x158), var_5);
            goto block_30;
        case 2:
            temp_2 = M2C_FIELD(arg0, void **, 0x4C);
            var_4 = M2C_FIELD(temp_2, s16 *, 0x120);
            var_3 = M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x124);
block_24:
            var_3(arg0 + var_4);
            goto block_30;
        case 1:
            temp_17 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_17 != 1) {
                goto block_19;
            }
            if ((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) >= (u32) M2C_FIELD(arg0, u32 *, 0x1178)) {
                if (func_0053F040(arg0, 0x10) == 0) {
                    temp_2_2 = M2C_FIELD(arg0, void **, 0x10AC);
                    var_3_2 = 0;
                    if (temp_2_2 != NULL) {
                        var_3_2 = !(M2C_FIELD(temp_2_2, s64 *, 0x160) & 2) ? 0 : temp_17;
                    }
                    if (var_3_2 != 0) {
                        goto block_16;
                    }
                } else {
block_16:
                    temp_6 = M2C_FIELD(arg0, void **, 0x10AC);
                    if (temp_6 != NULL) {
                        M2C_FIELD(arg0, s16 *, 0xF28) = 0;
                        M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) & ((0xBFFFFFFF << 0xA) | 0x3FF));
                        M2C_FIELD(temp_6, s64 *, 0x160) = (s64) (M2C_FIELD(temp_6, s64 *, 0x160) & ~1);
                        temp_3_2 = M2C_FIELD(arg0, void **, 0x10AC);
                        M2C_FIELD(temp_3_2, s64 *, 0x160) = (s64) (M2C_FIELD(temp_3_2, s64 *, 0x160) & ~2);
                    }
                }
block_19:
                if (M2C_FIELD(arg0, s32 *, 0x444) != 1) {
                    goto block_20;
                }
                goto block_30;
            }
            break;
        case 3:
            temp_2_3 = M2C_FIELD(arg0, void **, 0x4C);
            var_4 = M2C_FIELD(temp_2_3, s16 *, 0x118);
            var_3 = M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0x11C);
            goto block_24;
        case 7:
            if (M2C_FIELD(arg0, s32 *, 0) == 1) {
                func_001DE458(arg0);
            }
            goto block_30;
        case 6:
            func_001F63C8(arg0);
            goto block_30;
        case 8:
            func_00163B98(arg0);
            goto block_30;
        case 9:
            temp_2_4 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2_4, M2C_UNK (**)(void *), 0x154)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0x150));
            goto block_30;
        }
    }
}
