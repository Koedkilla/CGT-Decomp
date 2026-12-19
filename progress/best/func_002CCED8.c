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

s32 func_0029DFD0(M2C_UNK);                         /* extern */
s32 func_002CCC30(void *, M2C_UNK);                 /* extern */
s32 func_002CD828(s32, s32, u16, s32, u16);         /* extern */
M2C_UNK func_002CDAF0(void *, M2C_UNK);             /* extern */
void *func_002CDE28(void *, void *, s16, s32, s32 *); /* extern */
extern void *D_0055E1A8;

s32 func_002CCED8(void *arg0, void *arg1) {
    s32 sp0;
    s32 sp10;
    s32 temp_19;
    s32 var_2;
    u16 temp_19_2;
    u64 temp_2;
    void *temp_16;
    void *temp_18;
    void *var_21;
    void *var_4;

    var_21 = NULL;
    temp_18 = M2C_FIELD(arg1, void **, 8);
    if (M2C_FIELD(arg1, s32 *, 0xC) != 0x10) {
        return 0x16;
    }
    var_2 = 0x6A;
    if (M2C_FIELD(temp_18, u8 *, 1) == 2) {
        if (M2C_FIELD(temp_18, u16 *, 2) == 0) {
            return 0x7D;
        }
        temp_16 = D_0055E1A8;
        if (temp_16 != NULL) {
            temp_19 = M2C_UNALIGNED32(M2C_FIELD(temp_18, M2C_UNK *, 4));
            if (temp_19 == func_0029DFD0(0)) {
                M2C_FIELD(temp_18, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(temp_16, M2C_UNK *, 0x60));
            } else {
                var_4 = temp_16;
                if (temp_19 == func_0029DFD0(0xFFFFFFFF)) {
loop_12:
                    if (!(M2C_FIELD(M2C_FIELD(var_4, void **, 0xC), u16 *, 0x30) & 2)) {
                        var_4 = M2C_FIELD(var_4, void **, 0x54);
                        if (var_4 != NULL) {
                            goto loop_12;
                        }
                    } else {
                        M2C_FIELD(temp_18, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_4, M2C_UNK *, 0x70));
                    }
                }
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x44) == func_0029DFD0(0)) {
            var_21 = func_002CDE28(temp_18, arg0 + 0x20, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 2), M2C_FIELD(arg0, s32 *, 0x50), &sp10);
            if (var_21 != NULL) {
                goto block_24;
            }
            if (sp10 != 0) {
                return sp10;
            }
            sp10 = 0x7D;
            return 0x7D;
        }
block_24:
        temp_19_2 = M2C_FIELD(temp_18, u16 *, 2);
        if (M2C_FIELD(arg0, s32 *, 0x44) != func_0029DFD0(0)) {
            sp0 = M2C_UNALIGNED32(M2C_FIELD(arg0, s32 *, 0x44));
        } else {
            sp0 = M2C_UNALIGNED32(M2C_FIELD(var_21, M2C_UNK *, 4));
        }
        temp_2 = 0xFFFF0000U >> 0x20;
        var_2 = 0x70;
        if (func_002CD828(M2C_FIELD(arg0, s32 *, 0x58), M2C_UNALIGNED32(M2C_FIELD(temp_18, M2C_UNK *, 4)) & temp_2, temp_19_2, sp0 & temp_2, M2C_FIELD(arg0, u16 *, 0x1A)) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x44) == func_0029DFD0(0)) {
                if ((M2C_FIELD(arg0, u16 *, 0x1A) != 0) || (var_2 = 0xB, (func_002CCC30(arg0, 0) != 0xB))) {
                    M2C_FIELD(arg0, s32 *, 0x44) = M2C_UNALIGNED32(M2C_FIELD(var_21, M2C_UNK *, 4));
                    goto block_32;
                }
            } else {
block_32:
                M2C_FIELD(arg0, M2C_UNK *, 0x48) = M2C_UNALIGNED32(M2C_FIELD(temp_18, M2C_UNK *, 4));
                M2C_FIELD(arg0, u16 *, 0x18) = (u16) M2C_FIELD(temp_18, u16 *, 2);
                func_002CDAF0(arg0, 2);
                var_2 = 0;
            }
        }
        /* Duplicate return node #33. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
