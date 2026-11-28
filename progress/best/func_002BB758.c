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
s32 func_0029DFD0(M2C_UNK);                         /* extern */
void *func_0029F440(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_002A05C0(void *, s32, s32);            /* extern */
M2C_UNK func_002A05D0(u32, void *, M2C_UNK);        /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
extern s32 D_0055CE88;

void *func_002BB758(void *arg0, void *arg1, s32 *arg2) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_17;
    s32 temp_20;
    s32 temp_2;
    s32 var_16;
    u32 temp_6;
    u64 temp_3;
    void *temp_19;
    void *temp_19_2;
    void *temp_21;
    void *var_17;
    void *var_18;

    var_18 = arg0;
    temp_19 = M2C_FIELD(var_18, void **, 8);
    temp_17 = M2C_FIELD(arg1, s32 *, 0xC);
    temp_20 = temp_17 - 4;
    temp_21 = M2C_FIELD(arg1, void **, 8);
    if ((u32) (temp_20 + ((((s64) M2C_FIELD(temp_19, u8 *, 3) << 8) | M2C_FIELD(temp_19, u8 *, 2)) & 0xFFFF)) > 0xFFFFU) {
        goto block_1;
    }
    temp_16 = M2C_UNALIGNED32(M2C_FIELD(temp_21, M2C_UNK *, 0));
    if (temp_16 != func_0029DFD0(0)) {
        M2C_FIELD(temp_19, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(temp_21, M2C_UNK *, 0));
    }
    if (!(M2C_FIELD(var_18, u16 *, 0x12) & 1)) {
        temp_6 = M2C_FIELD(var_18, void **, 8) - temp_20;
        if (temp_6 >= (u32) (var_18 + 0x20)) {
            M2C_FIELD(var_18, void **, 8) = (void *) temp_6;
            M2C_FIELD(var_18, s32 *, 0xC) = (s32) (M2C_FIELD(var_18, s32 *, 0xC) + temp_20);
            M2C_FIELD(var_18, s32 *, 0x18) = (s32) (M2C_FIELD(var_18, s32 *, 0x18) + temp_20);
            func_002A05D0(temp_6, temp_19, 0x14);
            var_16 = temp_17 + 0x10;
            goto block_14;
        }
        goto block_9;
    }
block_9:
    temp_16_2 = func_002A48C8();
    var_17 = func_002997C8(0x100);
    func_002A4920(temp_16_2);
    if (var_17 == NULL) {
        var_17 = func_0029F440(1, 2);
    } else {
        M2C_FIELD(var_17, void **, 8) = (void *) (var_17 + 0x20);
        M2C_FIELD(var_17, s16 *, 0x12) = 2;
        M2C_FIELD(var_17, s16 *, 0x10) = 2;
        M2C_FIELD(var_17, s32 *, 0) = 0;
        M2C_FIELD(var_17, s32 *, 4) = 0;
        M2C_FIELD(var_17, s32 *, 0x1C) = 0;
    }
    if (var_17 != NULL) {
        var_16 = temp_20 + 0x14;
        M2C_FIELD(var_17, s32 *, 0x18) = (s32) (M2C_FIELD(var_18, s32 *, 0x18) + temp_20);
        M2C_FIELD(var_18, s32 *, 0xC) = (s32) (M2C_FIELD(var_18, s32 *, 0xC) - 0x14);
        M2C_FIELD(var_18, void **, 8) = (void *) (M2C_FIELD(var_18, void **, 8) + 0x14);
        M2C_FIELD(var_17, void **, 0) = var_18;
        var_18 = var_17;
        M2C_FIELD(var_18, s32 *, 0xC) = var_16;
        temp_2 = M2C_FIELD(var_18, s32 *, 8) + D_0055CE88;
        M2C_FIELD(var_18, s32 *, 8) = temp_2;
        func_002A05C0(temp_19, temp_2, 0x14);
block_14:
        temp_19_2 = M2C_FIELD(var_18, void **, 8);
        func_002A05C0(temp_21 + 4, temp_19_2 + 0x14, temp_20);
        *arg2 = var_16;
        temp_3 = ((((s64) M2C_FIELD(temp_19_2, u8 *, 3) << 8) | M2C_FIELD(temp_19_2, u8 *, 2)) & 0xFFFF) + temp_20;
        M2C_FIELD(temp_19_2, u8 *, 2) = (u8) temp_3;
        M2C_FIELD(temp_19_2, u8 *, 3) = (u8) (temp_3 >> 8);
        return var_18;
    }
block_1:
    return var_18;
}
