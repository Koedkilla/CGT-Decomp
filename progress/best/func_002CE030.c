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

void *func_002997C8(M2C_UNK);                       /* extern */
void *func_0029F440(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_0029F4C0(M2C_UNK);                     /* extern */
M2C_UNK func_0029F868(void *);                      /* extern */
M2C_UNK func_002A06C0(void *, void *, s32);         /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
s32 func_002A4980(void *, s32, void *);             /* extern */

s32 func_002CE030(void *arg0, s32 arg1, s32 arg2, void **arg3, void *arg4) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_21;
    s32 var_16;
    s32 var_18;
    s32 var_19;
    s32 var_20;
    s32 var_2;
    void *temp_2;
    void *temp_4;
    void *var_17;

    if (arg1 != 1) {
        if (arg1 < 2) {
            if (arg1 != 0) {
                return 5;
            }
            goto block_7;
        }
        var_2 = 5;
        if (arg1 == 9) {
block_7:
            M2C_FIELD(arg4, s8 *, 1) = 0;
            var_20 = 0;
            var_19 = 0;
            goto block_8;
        }
        /* Duplicate return node #29. Try simplifying control flow for better match */
        return var_2;
    }
    M2C_FIELD(arg4, s8 *, 1) = 0;
    var_20 = 0xE;
    var_19 = 2;
block_8:
    var_18 = M2C_FIELD(arg0, s32 *, 0x10);
    var_2 = 0x7A;
    if (var_18 >= var_20) {
        temp_21 = var_18 - var_20;
        var_2 = 0x7A;
        if (arg2 >= temp_21) {
            if ((u32) (0x800 - var_19) < (u32) var_18) {
                return 5;
            }
            temp_16 = func_002A48C8();
            var_17 = func_002997C8(0x100);
            func_002A4920(temp_16);
            if (var_17 == NULL) {
                var_17 = func_0029F440(0, 1);
            } else {
                M2C_FIELD(var_17, s16 *, 0x10) = 1;
                M2C_FIELD(var_17, void **, 8) = (void *) (var_17 + 0x20);
                M2C_FIELD(var_17, s16 *, 0x12) = 2;
                M2C_FIELD(var_17, s32 *, 0) = 0;
                M2C_FIELD(var_17, s32 *, 4) = 0;
                M2C_FIELD(var_17, s32 *, 0x1C) = 0;
            }
            var_2 = 0x69;
            if (var_17 != NULL) {
                M2C_FIELD(var_17, s32 *, 0x14) = 0;
                M2C_FIELD(var_17, s32 *, 0x18) = temp_21;
                if ((u32) (0xE0 - var_19) < (u32) var_18) {
                    temp_16_2 = func_002A48C8();
                    temp_2 = func_002997C8(0x800);
                    M2C_FIELD(var_17, void **, 0x20) = temp_2;
                    if (temp_2 == NULL) {
                        func_0029F4C0(0);
                        M2C_FIELD(var_17, void **, 0x20) = func_002997C8(0x800);
                    }
                    func_002A4920(temp_16_2);
                    temp_4 = M2C_FIELD(var_17, void **, 0x20);
                    if (temp_4 != NULL) {
                        M2C_FIELD(var_17, void **, 8) = temp_4;
                        M2C_FIELD(var_17, s32 *, 0x2C) = 0x800;
                        M2C_FIELD(var_17, u16 *, 0x12) = (u16) (M2C_FIELD(var_17, u16 *, 0x12) | 9);
                        M2C_FIELD(var_17, s32 *, 0x24) = 0;
                        M2C_FIELD(var_17, s32 *, 0x28) = 0;
                        M2C_FIELD(var_17, void **, 0x38) = var_17;
                        M2C_FIELD(var_17, void **, 0x34) = var_17;
                    }
                    var_16 = 0x69;
                    if (M2C_FIELD(var_17, u16 *, 0x12) & 1) {
                        goto block_22;
                    }
                    goto block_28;
                }
block_22:
                if (var_19 > 0) {
                    M2C_FIELD(var_17, void **, 8) = (void *) (M2C_FIELD(var_17, void **, 8) + var_19);
                    M2C_FIELD(var_17, s32 *, 0xC) = (s32) (M2C_FIELD(var_17, s32 *, 0xC) - var_19);
                }
                var_16 = func_002A4980(M2C_FIELD(var_17, void **, 8), var_18, arg0);
                if (var_16 == 0) {
                    if (var_20 != 0) {
                        var_18 = temp_21;
                        func_002A06C0(arg4 + 2, M2C_FIELD(var_17, void **, 8), var_20);
                        M2C_FIELD(var_17, void **, 8) = (void *) (M2C_FIELD(var_17, void **, 8) + var_20);
                    }
                    M2C_FIELD(var_17, s32 *, 0xC) = var_18;
                    *arg3 = var_17;
                    return 0;
                }
block_28:
                func_0029F868(var_17);
                var_2 = var_16;
                /* Duplicate return node #29. Try simplifying control flow for better match */
                return var_2;
            }
            /* Duplicate return node #29. Try simplifying control flow for better match */
            return var_2;
        }
    }
    return var_2;
}
