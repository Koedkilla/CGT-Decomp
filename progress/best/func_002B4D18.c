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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32, M2C_UNK *); /* extern */
void *func_002AFE70(M2C_UNK *, s32, s16, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_002B04E8(M2C_UNK, s32, void *, s32, s32, M2C_UNK); /* extern */
s32 func_002B5320(s32);                             /* extern */
extern M2C_UNK D_005FDB90;
extern M2C_UNK D_005FDBB0;
extern M2C_UNK D_005FDBD0;
extern M2C_UNK D_005FDBF0;
extern M2C_UNK D_00635150;

s32 func_002B4D18(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *var_18;
    s16 temp_6;
    s32 temp_4;
    s32 temp_8;
    void *temp_2;

    M2C_FIELD(&D_00635150, s8 *, 0) = 0x10;
    temp_6 = arg2 != 0;
    M2C_FIELD(&D_00635150, s8 *, 1) = 2;
    M2C_FIELD(&D_00635150, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0));
    M2C_FIELD(&D_00635150, s16 *, 0xE) = temp_6;
    temp_2 = func_002AFE70(&D_00635150, arg1, temp_6, 0x10, 2);
    if (temp_2 != NULL) {
        temp_4 = M2C_FIELD(temp_2, s32 *, 0x34);
        M2C_FIELD(temp_2, s32 *, 0x38) = (s32) (M2C_FIELD(temp_2, s32 *, 0x38) - 1);
        if (temp_4 & 2) {
            var_18 = &D_005FDB90;
            goto block_10;
        }
        if (temp_4 & 0x400) {
            if (M2C_FIELD(M2C_FIELD(temp_2, void **, 0x30), u8 *, 1) == 0x12) {
                return M2C_FIELD(temp_2, s32 *, 0x54);
            }
            var_18 = &D_005FDBD0;
            goto block_10;
        }
        var_18 = &D_005FDBB0;
block_10:
        if (arg1 != 0) {
            func_002A0890(7, &D_005FDBF0, func_002B5320(M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0)) & (0xFFFF0000U >> 0x20)), var_18);
            if (M2C_FIELD(temp_2, s32 *, 0x38) <= 0) {
                temp_8 = M2C_FIELD(temp_2, s32 *, 0x34);
                if (temp_8 & 0x2000) {
                    func_002B04E8(2, M2C_FIELD(temp_2, s32 *, 0xC), M2C_FIELD(temp_2, void **, 0x30), M2C_FIELD(temp_2, s32 *, 0x10), temp_8, 0);
                }
            }
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
