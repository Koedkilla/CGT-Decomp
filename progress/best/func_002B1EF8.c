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

void *func_0029F598(M2C_UNK, M2C_UNK);              /* extern */
void *func_0029F628(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_0029F868(void *);                      /* extern */
M2C_UNK func_002A0438(void *, u32, s32, u8 *);      /* extern */
M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
extern M2C_UNK D_005FD8D0;

void *func_002B1EF8(s8 arg0, s32 *arg1, u8 *arg2, s32 arg3) {
    s32 var_16;
    s32 var_20;
    u32 temp_5;
    u32 var_19;
    u8 **var_17;
    u8 *temp_7;
    u8 temp_3;
    void *temp_21;
    void *temp_2;
    void *temp_2_2;
    void *var_2;

    temp_2 = func_0029F628(1, 1);
    var_2 = NULL;
    if (temp_2 != NULL) {
        if (arg0 != 0xF) {
            if (arg0 >= 0x10) {
                var_19 = 0x78;
                if (arg0 != 0x10) {

                } else {
                    var_19 = 0x18;
                }
            } else if (arg0 < 0xE) {
                var_19 = 0x78;
                if (arg0 >= 0xC) {
                    var_19 = 0x14;
                }
            } else {
                var_19 = 0x78;
            }
        } else {
            var_19 = 0x98;
        }
        if (var_19 >= 0x1CDU) {
            func_002A0960(&D_005FD8D0);
            goto block_20;
        }
        if (var_19 < 0xE1U) {
            M2C_FIELD(temp_2, u32 *, 0xC) = var_19;
            M2C_FIELD(temp_2, u32 *, 0x18) = var_19;
            goto block_20;
        }
        temp_2_2 = func_0029F598(1, 1);
        M2C_FIELD(temp_2, void **, 0) = temp_2_2;
        if (temp_2_2 == NULL) {
            func_0029F868(temp_2);
            return NULL;
        }
        M2C_FIELD(temp_2, u32 *, 0x18) = var_19;
        M2C_FIELD(temp_2, u32 *, 0xC) = 0xE0U;
        M2C_FIELD(temp_2_2, s32 *, 0xC) = (s32) (var_19 - 0xE0);
block_20:
        M2C_FIELD(temp_2, s32 *, 0x14) = 0;
        var_20 = 0;
        func_002A0438(temp_2, 0U, arg3, arg2);
        temp_21 = M2C_FIELD(temp_2, void **, 8);
        var_17 = arg1 + 4;
        do {
            temp_7 = *var_17;
            if (temp_7 != NULL) {
                *arg1 |= 1 << var_20;
                temp_3 = *temp_7;
                if (temp_3 != 0) {
                    var_16 = ((temp_3 - 1) | 7) + 1;
                } else {
                    var_16 = 8;
                }
                temp_5 = var_19;
                var_19 += var_16;
                func_002A0438(temp_2, temp_5, var_16, temp_7);
            }
            var_20 += 1;
            var_17 += 4;
        } while (var_20 < 8);
        M2C_FIELD(temp_21, s8 *, 3) = arg0;
        M2C_FIELD(temp_21, s16 *, 0) = (s16) var_19;
        var_2 = temp_2;
        M2C_FIELD(temp_21, s8 *, 2) = 3;
        /* Duplicate return node #28. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
