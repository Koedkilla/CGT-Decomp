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

u64 func_0028F090(u32, s32);                        /* extern */
M2C_UNK func_00299800(void *);                      /* extern */
s32 func_0029DFD0(M2C_UNK, void **);                /* extern */
M2C_UNK func_0029F768(s32);                         /* extern */
M2C_UNK func_002A35F8(void *);                      /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002C0AB0(void *);                      /* extern */
M2C_UNK func_002C3D20(void *);                      /* extern */
M2C_UNK func_002C47B8(void *);                      /* extern */
M2C_UNK func_002CD188(void *);                      /* extern */
u32 func_004DF418(s32, u16);                        /* extern */
extern M2C_UNK D_0055E310;

s32 func_002C3A88(void *arg0) {
    s32 temp_16;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 var_2;
    s64 temp_5;
    u16 temp_16_2;
    u16 temp_3_2;
    u16 temp_3_3;
    u32 temp_2;
    u64 temp_3;
    u64 temp_4;
    u64 temp_4_2;
    u64 var_3;
    void **var_5;
    void *temp_18;
    void *temp_20;
    void *temp_3_4;
    void *var_21;

    var_5 = NULL;
    temp_20 = M2C_FIELD(arg0, void **, 0x30);
    var_21 = NULL;
    if (temp_20 != NULL) {
        var_21 = M2C_FIELD(temp_20, void **, 0x1C);
        var_5 = temp_20 + 0x20;
    }
    if ((((M2C_FIELD(arg0, s32 *, 0x54) + ((s64) (M2C_FIELD(var_21, s64 *, 0x88) << 0x24) >> 0x20)) - M2C_FIELD(arg0, s32 *, 0x80)) < 0) && (var_5 != NULL)) {
        temp_18 = *var_5;
        if (temp_18 != NULL) {
            temp_16 = M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(temp_18, void **, 0xC), M2C_UNK *, 4));
            if (temp_16 != func_0029DFD0(0, var_5)) {
                temp_5 = M2C_FIELD(temp_18, s64 *, 0x58);
                var_3 = 0;
                if (!(temp_5 & 0x40)) {
                    temp_4 = M2C_FIELD(temp_18, u64 *, 0x90);
                    var_3 = M2C_FIELD(arg0, s16 *, 0xA0) * 0x3D09;
                    if ((temp_4 != 0) && (var_3 != 0)) {
                        M2C_FIELD(temp_18, u64 *, 0x90) = (u64) ((u64) (temp_4 + var_3) >> 1);
                    } else {
                        M2C_FIELD(temp_18, u64 *, 0x90) = var_3;
                    }
                }
                var_2 = temp_5 & 0x20;
                if (!(temp_5 & 0x80)) {
                    temp_4_2 = M2C_FIELD(temp_18, u64 *, 0x98);
                    var_3 = M2C_FIELD(arg0, s16 *, 0xA2) * 0x7A12;
                    if ((temp_4_2 != 0) && (var_3 != 0)) {
                        M2C_FIELD(temp_18, u64 *, 0x98) = (u64) ((u64) (temp_4_2 + var_3) >> 1);
                    } else {
                        M2C_FIELD(temp_18, u64 *, 0x98) = var_3;
                    }
                    var_2 = temp_5 & 0x20;
                }
                if ((var_2 != 0) || (var_3 = M2C_FIELD(arg0, u64 *, 0x90), (var_3 == 0)) || (M2C_FIELD(temp_18, u64 *, 0x88) == 0)) {
                    if (var_3 < (u64) ((u64) M2C_FIELD(temp_18, u64 *, 0x80) >> 1)) {
                        goto block_22;
                    }
                } else {
block_22:
                    temp_16_2 = M2C_FIELD(arg0, u16 *, 0x24);
                    temp_2 = func_004DF418(var_3 + ((u64) temp_16_2 >> 1), M2C_FIELD(arg0, u16 *, 0x24));
                    temp_3 = func_0028F090((temp_2 > 1U) ? temp_2 : 2U, temp_16_2 + 0x28);
                    if (M2C_FIELD(temp_18, u64 *, 0x88) != 0) {
                        M2C_FIELD(temp_18, u64 *, 0x88) = (u64) ((u64) (M2C_FIELD(temp_18, u64 *, 0x88) + temp_3) >> 1);
                    } else {
                        M2C_FIELD(temp_18, u64 *, 0x88) = temp_3;
                    }
                }
            }
        }
    }
    temp_3_2 = M2C_FIELD(arg0, u16 *, 0x28);
    temp_4_3 = func_002A48C8();
    if (temp_3_2 & 0x4000) {
        func_002A4920(temp_4_3);
    } else {
        M2C_FIELD(arg0, u16 *, 0x28) = (u16) (temp_3_2 | 0x4000);
        func_002A4920(temp_4_3);
    }
    func_002C3D20(arg0);
    func_002C47B8(arg0);
    temp_3_3 = M2C_FIELD(arg0, u16 *, 0x28);
    if (temp_3_3 & 2) {
        M2C_FIELD(arg0, u16 *, 0x28) = (u16) (temp_3_3 & 0xFFFD);
        temp_3_4 = M2C_FIELD(arg0, void **, 0x38);
        if (temp_3_4 != NULL) {
            M2C_FIELD(temp_3_4, void ***, 0x3C) = (void **) M2C_FIELD(arg0, void ***, 0x3C);
        }
        *M2C_FIELD(arg0, void ***, 0x3C) = M2C_FIELD(arg0, void **, 0x38);
    }
    func_002C0AB0(arg0);
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_4_4 != 0) {
        func_0029F768(temp_4_4);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    func_00299800(arg0);
    if (temp_20 != NULL) {
        M2C_FIELD(temp_20, s32 *, 0x10) = 0;
        func_002A35F8(var_21);
        func_002CD188(temp_20);
    }
    M2C_FIELD(&D_0055E310, s64 *, 0x28) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x28) + 1);
    return 0;
}
