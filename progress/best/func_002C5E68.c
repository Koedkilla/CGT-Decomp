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

s32 func_0029DFD0(M2C_UNK);                         /* extern */
s32 func_002B6890(s32, s32);                        /* extern */
M2C_UNK func_002C5D30(void *, s32, void *, void *); /* extern */
void *func_002CD828(void **, s32, u16, s32, u16);   /* extern */
void *func_002CD980(void **, s32, u16);             /* extern */
extern void *D_0055E6E8;
extern M2C_UNK D_0055E710;

s32 func_002C5E68(void *arg0, void *arg1, void *arg2, s32 arg3) {
    u16 *sp0;
    u16 *sp4;
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_30;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 var_23;
    s32 var_2;
    u64 temp_20;
    u8 temp_3;
    void *temp_2_3;
    void *temp_2_4;
    void *var_16;
    void *var_7;

    temp_30 = arg3 + 8;
    var_23 = 0;
    temp_3 = M2C_FIELD(arg0, u8 *, 1);
    if (temp_3 == 2) {
        var_2 = 0;
        if (M2C_FIELD(arg1, u8 *, 1) == temp_3) {
            temp_2 = func_0029DFD0(0xF0000000);
            sp4 = arg1 + 2;
            temp_16 = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 4)) & temp_2;
            sp0 = arg0 + 2;
            if ((temp_16 == func_0029DFD0(0xE0000000)) || (temp_20 = 0xFFFF0000U >> 0x20, (func_002B6890(M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 4)) & temp_20, M2C_FIELD(arg2, s32 *, 0x14)) != 0))) {
                var_16 = D_0055E6E8;
                if (var_16 != &D_0055E6E8) {
loop_6:
                    if ((M2C_FIELD(var_16, u16 *, 0x1A) != *sp4) || ((temp_2_2 = func_0029DFD0(0), temp_3_2 = M2C_FIELD(var_16, s32 *, 0x44), (temp_3_2 != temp_2_2)) && (temp_3_2 != M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 4)))) || ((temp_3_3 = M2C_FIELD(var_16, s32 *, 0x48), (temp_3_3 != temp_2_2)) && ((temp_3_3 != M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 4))) || (M2C_FIELD(var_16, u16 *, 0x18) != *sp0))) || (func_002C5D30(arg2, temp_30, arg0, M2C_FIELD(var_16, void **, 0x1C)), var_23 += 1, ((M2C_FIELD(M2C_FIELD(var_16, void **, 0x1C), u16 *, 2) & 0x204) != 0))) {
                        var_16 = M2C_FIELD(var_16, void **, 8);
                        if (var_16 == &D_0055E6E8) {

                        } else {
                            goto loop_6;
                        }
                    }
                }
                goto block_23;
            }
            temp_2_3 = func_002CD828(&D_0055E6E8, M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 4)) & temp_20, M2C_FIELD(arg0, u16 *, 2), M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 4)) & temp_20, M2C_FIELD(arg1, u16 *, 2));
            if (temp_2_3 != NULL) {
                var_7 = M2C_FIELD(temp_2_3, void **, 0x1C);
                goto block_22;
            }
            M2C_FIELD(&D_0055E710, s64 *, 0x38) = (s64) (M2C_FIELD(&D_0055E710, s64 *, 0x38) + 1);
            temp_2_4 = func_002CD980(&D_0055E6E8, M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 4)) & temp_20, M2C_FIELD(arg1, u16 *, 2));
            if (temp_2_4 != NULL) {
                var_7 = M2C_FIELD(temp_2_4, void **, 0x1C);
block_22:
                func_002C5D30(arg2, temp_30, arg0, var_7);
                var_23 = 1;
                goto block_23;
            }
            return 0;
        }
        /* Duplicate return node #24. Try simplifying control flow for better match */
        return var_2;
    }
block_23:
    var_2 = var_23;
    return var_2;
}
