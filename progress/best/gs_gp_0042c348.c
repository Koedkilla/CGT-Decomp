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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
void *func_00433D58(void **);                       /* extern */
M2C_UNK func_004363A0(void **, M2C_UNK *);          /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK gs_gp_00435df0(void *, s8 *, M2C_UNK);      /* extern */
extern M2C_UNK D_0060DE58;
extern M2C_UNK D_0060DE68;
extern M2C_UNK D_0060DE78;
extern M2C_UNK D_0060DEA8;

s32 gs_gp_0042c348(void **arg0, s32 arg1, void *arg2) {
    M2C_UNK *var_5;
    s32 var_2;
    s8 *temp_5;
    s8 *temp_5_2;
    void *temp_17;
    void *temp_2;
    void *temp_3;

    if (arg0 != NULL) {
        temp_3 = *arg0;
        var_2 = 2;
        if (temp_3 != NULL) {
            if (M2C_FIELD(temp_3, s32 *, 0x108) != 0) {
                func_004C7374(arg2, 0, 0x210);
                return 0;
            }
            if (arg2 == NULL) {
                var_5 = &D_0060DE58;
                goto block_12;
            }
            if ((arg1 >= 0) && (arg1 < M2C_FIELD(temp_3, s32 *, 0x44C))) {
                temp_2 = func_00433D58(arg0);
                if (temp_2 != NULL) {
                    temp_17 = M2C_FIELD(temp_2, void **, 8);
                    if (temp_17 == NULL) {
                        func_003543E8(&D_0060DE78, 0x5CB, &D_0060DEA8);
                    }
                    M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(temp_2, s32 *, 0);
                    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(temp_17, s32 *, 4);
                    temp_5 = M2C_FIELD(temp_17, s8 **, 8);
                    if (temp_5 != NULL) {
                        gs_gp_00435df0(arg2 + 8, temp_5, 0x100);
                    } else {
                        *temp_5 = 0;
                    }
                    temp_5_2 = M2C_FIELD(temp_17, s8 **, 0xC);
                    if (temp_5_2 != NULL) {
                        gs_gp_00435df0(arg2 + 0x108, temp_5_2, 0x100);
                    } else {
                        *temp_5_2 = 0;
                    }
                    var_2 = 0;
                    M2C_FIELD(arg2, s32 *, 0x208) = (s32) M2C_FIELD(temp_17, s32 *, 0x10);
                    M2C_FIELD(arg2, s32 *, 0x20C) = (s32) M2C_FIELD(temp_17, s32 *, 0x14);
                    /* Duplicate return node #23. Try simplifying control flow for better match */
                    return var_2;
                }
                goto block_11;
            }
block_11:
            var_5 = &D_0060DE68;
block_12:
            func_004363A0(arg0, var_5);
            goto block_13;
        }
        return var_2;
    }
block_13:
    return 2;
}
