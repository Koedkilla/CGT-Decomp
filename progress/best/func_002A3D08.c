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

void *func_002997C8(u8);                            /* extern */
void *func_0029F3C8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_0029F768(void *, void *);              /* extern */
M2C_UNK func_002A06C0(void *, u8 *, u8);            /* extern */
M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
s32 func_002A48C8(s32, s64, s64, s64);              /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
extern M2C_UNK D_005FBFD8;
extern M2C_UNK D_005FC0C0;

s32 func_002A3D08(void *arg0, u8 *arg1, M2C_UNK *arg2, M2C_UNK *arg3) {
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_2;
    M2C_UNK *var_18;
    M2C_UNK *var_22;
    M2C_UNK *var_2_2;
    s32 temp_16;
    s32 temp_4;
    s32 var_2;
    s64 temp_2;
    s64 temp_3_3;
    s64 temp_3_4;
    s64 var_3;
    u8 var_16;
    void *temp_2_2;
    void *temp_2_3;
    void *var_17;
    void *var_18_2;
    void *var_18_3;
    void *var_3_2;

    var_22 = arg3;
    var_16 = *arg1;
    if (arg2 != NULL) {
        if (!(M2C_FIELD(arg2, u16 *, 0x12) & 2)) {
            func_002A0960(&D_005FC0C0);
        }
        var_16 += M2C_FIELD(arg2, s32 *, 0x18);
    }
    var_18 = var_22;
    if ((var_18 != NULL) && (temp_3 = M2C_FIELD(var_18, M2C_UNK **, 0), var_16 += M2C_FIELD(var_18, s32 *, 0xC), (temp_3 != NULL))) {
        var_2_2 = temp_3;
loop_7:
        var_18 = var_2_2;
        var_3 = M2C_FIELD(arg0, s64 *, 0x18) - M2C_FIELD(arg0, s64 *, 0x10);
        if (var_18 != NULL) {
            temp_3_2 = M2C_FIELD(var_18, M2C_UNK **, 0);
            var_16 += M2C_FIELD(var_18, s32 *, 0xC);
            var_2_2 = temp_3_2;
            if (temp_3_2 == NULL) {
                goto block_11;
            }
            goto loop_7;
        }
    } else {
block_11:
        var_3 = M2C_FIELD(arg0, s64 *, 0x18) - M2C_FIELD(arg0, s64 *, 0x10);
    }
    temp_2 = (s64) ((M2C_FIELD(arg0, s64 *, 8) - M2C_FIELD(arg0, s64 *, 0)) << 0x20) >> 0x20;
    temp_3_3 = (s64) (var_3 << 0x20) >> 0x20;
    temp_4 = temp_2 < temp_3_3;
    if (((temp_4 == 0) ? temp_3_3 : temp_2) < (s32) var_16) {
        return 0;
    }
    temp_16 = func_002A48C8(temp_4, M2C_FIELD(arg0, s64 *, 0x18), M2C_FIELD(arg0, s64 *, 0), M2C_FIELD(arg0, s64 *, 8));
    var_17 = func_002997C8(0x100U);
    func_002A4920(temp_16);
    if (var_17 == NULL) {
        var_17 = func_0029F3C8(1, 3);
    } else {
        M2C_FIELD(var_17, s16 *, 0x10) = 3;
        M2C_FIELD(var_17, void **, 8) = (void *) (var_17 + 0x14);
        M2C_FIELD(var_17, s32 *, 0) = 0;
        M2C_FIELD(var_17, s32 *, 4) = 0;
        M2C_FIELD(var_17, s16 *, 0x12) = 0;
    }
    var_2 = 0;
    if (var_17 != NULL) {
        if ((u8) *arg1 < 0xEDU) {
            goto block_27;
        }
        temp_2_2 = func_002997C8(*arg1);
        M2C_FIELD(var_17, void **, 0x20) = temp_2_2;
        if (temp_2_2 != NULL) {
            M2C_FIELD(var_17, void **, 8) = temp_2_2;
            M2C_FIELD(var_17, u16 *, 0x12) = (u16) ((M2C_FIELD(var_17, u16 *, 0x12) | 1) & 0xFFF7);
            M2C_FIELD(var_17, s32 *, 0x30) = (s32) *((M2C_FIELD(var_17, s16 *, 0x10) * 4) + &D_005FBFD8);
            M2C_FIELD(var_17, s32 *, 0x2C) = (s32) *arg1;
            M2C_FIELD(var_17, s32 *, 0x24) = 0;
            M2C_FIELD(var_17, s32 *, 0x28) = 0;
            M2C_FIELD(var_17, void **, 0x38) = var_17;
            M2C_FIELD(var_17, void **, 0x34) = var_17;
        }
        if (M2C_FIELD(var_17, u16 *, 0x12) & 1) {
block_27:
            M2C_FIELD(var_17, s32 *, 0xC) = (s32) *arg1;
            func_002A06C0(M2C_FIELD(var_17, void **, 8), arg1, *arg1);
            if (var_18 == NULL) {
                var_22 = arg2;
            } else {
                *var_18 = arg2;
            }
            M2C_FIELD(var_17, M2C_UNK **, 0) = var_22;
            var_18_2 = var_17;
            do {
                temp_3_4 = M2C_FIELD(arg0, s64 *, 0x10) + 0x100;
                M2C_FIELD(arg0, s64 *, 0) = (s64) (M2C_FIELD(arg0, s64 *, 0) + M2C_FIELD(var_18_2, s32 *, 0xC));
                M2C_FIELD(arg0, s64 *, 0x10) = temp_3_4;
                if (M2C_FIELD(var_18_2, u16 *, 0x12) & 1) {
                    M2C_FIELD(arg0, s64 *, 0x10) = (s64) (temp_3_4 + M2C_FIELD(var_18_2, u32 *, 0x2C));
                }
                var_18_2 = M2C_FIELD(var_18_2, void **, 0);
            } while (var_18_2 != NULL);
            var_18_3 = M2C_FIELD(arg0, void **, 0x28);
            if (var_18_3 == NULL) {
                M2C_FIELD(arg0, void **, 0x28) = var_17;
            } else {
                var_3_2 = M2C_FIELD(var_18_3, void **, 4);
                if (var_3_2 != NULL) {
                    do {
                        var_18_3 = var_3_2;
                        temp_2_3 = M2C_FIELD(var_18_3, void **, 4);
                        var_3_2 = temp_2_3;
                    } while (temp_2_3 != NULL);
                }
                M2C_FIELD(var_18_3, void **, 4) = var_17;
            }
            var_2 = 1;
            /* Duplicate return node #42. Try simplifying control flow for better match */
            return var_2;
        }
        func_0029F768(var_17, temp_2_2);
        return 0;
    }
    return var_2;
}
