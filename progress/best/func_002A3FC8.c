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

void *func_0029F768(void *);                        /* extern */
M2C_UNK func_002A06C0(s32, s32, s32, s32);          /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK D_005FC0E0;

void func_002A3FC8(void *arg0, void *arg1, void *arg2) {
    s32 temp_7;
    s32 var_19;
    s32 var_2_2;
    s64 temp_3;
    u16 temp_5;
    void *var_16;
    void *var_17;
    void *var_2;

    var_19 = 0;
    var_17 = arg1;
    var_16 = arg2;
    if (var_17 != NULL) {
        do {
            temp_7 = M2C_FIELD(var_17, s32 *, 0xC);
            var_19 |= M2C_FIELD(var_17, u16 *, 0x12) & 4;
            if (temp_7 == 0) {
                if (var_19 != 0) {
                    var_2 = M2C_FIELD(var_17, void **, 0);
                    if ((var_2 != NULL) || (var_2 = var_16, (var_16 != NULL))) {
                        if (M2C_FIELD(var_2, s16 *, 0x10) != M2C_FIELD(var_17, s16 *, 0x10)) {
                            goto block_6;
                        }
                        goto block_15;
                    }
                    goto block_18;
                }
                goto block_15;
            }
block_6:
            if (var_16 != NULL) {
                temp_5 = M2C_FIELD(var_16, u16 *, 0x12);
                if (!(temp_5 & 4) && (M2C_FIELD(var_16, s16 *, 0x10) == M2C_FIELD(var_17, s16 *, 0x10)) && (((var_2_2 = temp_5 << 0x10, ((temp_5 & 1) == 0)) && (var_2_2 = temp_5 << 0x10, (((u32) (var_16 + 0x100) < (u32) (M2C_FIELD(var_16, s32 *, 8) + M2C_FIELD(var_16, s32 *, 0xC) + temp_7)) == 0))) || (!(~(var_2_2 >> 0x10) & 9) && (M2C_FIELD(var_16, s32 *, 0x34) == var_16) && ((u32) (M2C_FIELD(var_16, s32 *, 0x20) + 0x800) >= (u32) (M2C_FIELD(var_16, s32 *, 8) + M2C_FIELD(var_16, s32 *, 0xC) + temp_7))))) {
                    func_002A06C0(M2C_FIELD(var_16, s32 *, 8) + M2C_FIELD(var_16, s32 *, 0xC), M2C_FIELD(var_17, s32 *, 8), M2C_FIELD(var_17, s32 *, 0xC), temp_7);
                    M2C_FIELD(var_16, s32 *, 0xC) = (s32) (M2C_FIELD(var_16, s32 *, 0xC) + M2C_FIELD(var_17, s32 *, 0xC));
                    M2C_FIELD(arg0, s64 *, 0) = (s64) (M2C_FIELD(arg0, s64 *, 0) + M2C_FIELD(var_17, s32 *, 0xC));
block_15:
                    var_17 = func_0029F768(var_17);
                } else {
                    if (var_16 != NULL) {
                        M2C_FIELD(var_16, void **, 0) = var_17;
                    } else {
                        goto block_18;
                    }
                    goto block_19;
                }
            } else {
block_18:
                M2C_FIELD(arg0, void **, 0x28) = var_17;
block_19:
                temp_3 = M2C_FIELD(arg0, s64 *, 0x10) + 0x100;
                M2C_FIELD(arg0, s64 *, 0) = (s64) (M2C_FIELD(arg0, s64 *, 0) + M2C_FIELD(var_17, s32 *, 0xC));
                M2C_FIELD(arg0, s64 *, 0x10) = temp_3;
                var_16 = var_17;
                if (M2C_FIELD(var_17, u16 *, 0x12) & 1) {
                    M2C_FIELD(arg0, s64 *, 0x10) = (s64) (temp_3 + M2C_FIELD(var_17, u32 *, 0x2C));
                }
                var_17 = M2C_FIELD(var_16, void **, 0);
                M2C_FIELD(var_16, void **, 0) = NULL;
                M2C_FIELD(var_16, u16 *, 0x12) = (u16) (M2C_FIELD(var_16, u16 *, 0x12) & 0xFFFB);
            }
        } while (var_17 != NULL);
    }
    if (var_19 != 0) {
        if (var_16 != NULL) {
            M2C_FIELD(var_16, u16 *, 0x12) = (u16) (M2C_FIELD(var_16, u16 *, 0x12) | var_19);
            return;
        }
        func_002A0890(4, &D_005FC0E0);
    }
}
