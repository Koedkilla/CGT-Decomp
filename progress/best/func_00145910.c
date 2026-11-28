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

M2C_UNK func_00102A68(s32, M2C_UNK);                /* extern */
M2C_UNK func_00146FC8(void *, M2C_UNK);             /* extern */
M2C_UNK func_00186CB8(void *, M2C_UNK);             /* extern */
void *func_001F9D08(void *);                        /* extern */
f32 func_003287D0(s32, s32);                        /* extern */
M2C_UNK func_0032FE28(s32, f32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern void *D_0055F980;
extern void *D_0055F988;
extern M2C_UNK D_0055F9B8;
extern s32 D_0055FA04;
extern u32 D_0055FA48;

void func_00145910(void *arg0) {
    M2C_UNK var_f12;
    M2C_UNK var_f12_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_5;
    u64 temp_3;
    u8 temp_2_3;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_5;

    temp_4 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_4, s32 *, 8) != 2) {
        func_00186CB8(temp_4, 2);
        temp_2 = M2C_FIELD(arg0, void **, 0x10);
        var_3 = 0;
        if (temp_2 != NULL) {
            if (M2C_FIELD(temp_2, s32 *, 8) == 2) {
                temp_4_2 = M2C_FIELD(arg0, void **, 0x3E0);
                if (temp_4_2 != NULL) {
                    temp_2_2 = func_001F9D08(temp_4_2);
                    if (temp_2_2 != NULL) {
                        temp_4_3 = M2C_FIELD(temp_2_2, void **, 0x20);
                        var_5 = 0;
                        if (M2C_FIELD(temp_4_3, s32 *, 0) == 5) {
                            var_5 = M2C_FIELD(temp_4_3, s32 *, 0xEC) == 2;
                        }
                        var_3 = 1;
                        if (var_5 != 1) {
                            goto block_8;
                        }
                    } else {
block_8:
                        var_3 = 0;
                    }
                }
            }
        }
        if (var_3 == 1) {
            func_00102A68(M2C_FIELD(arg0, s32 *, 0x2C), 0x3F800000);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x450) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
    if (!(M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) {
        func_00146FC8(arg0, 1);
    }
    temp_f0 = func_003287D0(D_0055FA04, M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 4));
    temp_3 = M2C_FIELD(arg0, u64 *, 0x620);
    M2C_FIELD(arg0, f32 *, 0x534) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x530) = temp_f0;
    if (((temp_3 >> 0xC) & 0xFF & 1) || ((temp_3 >> 0xB) & 0xFF & 1)) {
        if (!(temp_3 & 2)) {
            M2C_FIELD(arg0, f32 *, 0x534) = 55.0f;
            M2C_FIELD(arg0, f32 *, 0x530) = 55.0f;
            M2C_FIELD(*((M2C_FIELD(arg0, s32 *, 0x4DC) * 4) + &D_0055F9B8), s32 *, 0x74) = 0;
        } else {
            goto block_19;
        }
    } else {
block_19:
        temp_5 = M2C_FIELD(arg0, void **, 0x3E0);
        temp_3_2 = M2C_FIELD(temp_5, void **, 0x4C);
        temp_4_4 = M2C_FIELD(temp_3_2, void *(**)(void *, void *), 0xF4)(temp_5 + M2C_FIELD(temp_3_2, s16 *, 0xF0), temp_5);
        if ((M2C_FIELD(arg0, void **, 0x3E0) != NULL) && (temp_4_4 != NULL)) {
            if (M2C_FIELD(temp_4_4, s32 *, 0) != 6) {
                temp_17 = M2C_FIELD(temp_4_4, void **, 0x20);
                temp_f1 = M2C_FIELD(arg0, f32 *, 0x534);
                temp_f0_2 = (f32) M2C_FIELD(temp_17, u8 *, 0xB8);
                M2C_FIELD(arg0, f32 *, 0x530) = temp_f0_2;
                if (temp_f1 != temp_f0_2) {
                    var_f12 = 0x3F4CCCCD;
                    temp_f1_2 = fabsf(temp_f1 - temp_f0_2) * 0.011111111f;
                    if ((u32) D_0055FA48 < 2U) {
                        var_2 = M2C_FIELD((D_0055F980 + (D_0055FA48 * 4)), s32 *, 0x2C4);
                    } else {
                        var_2 = 0;
                    }
                    if ((var_2 == 1) || (M2C_FIELD(*((D_0055FA48 * 4) + &D_0055F9B8), s32 *, 0x9C) == 1)) {
                        var_f12 = 0x3E800000;
                    }
                    func_0032FE28(*((M2C_FIELD(arg0, s32 *, 0x4DC) * 4) + &D_0055F9B8), temp_f1_2, 0x80, 0x80, 0x80, var_f12);
                }
                if (M2C_FIELD(temp_17, s32 *, 0) == 0x12) {
                    M2C_FIELD(arg0, s32 *, 0x41C) = (s32) M2C_FIELD(arg0, s32 *, 0x450);
                }
            } else {
                temp_2_3 = M2C_FIELD(M2C_FIELD(temp_4_4, void **, 0x20), u8 *, 0xB8);
                if (temp_2_3 != 0) {
                    temp_f0_3 = (f32) temp_2_3;
                    temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x534);
                    M2C_FIELD(arg0, f32 *, 0x530) = temp_f0_3;
                    if (temp_f1_3 != temp_f0_3) {
                        var_f12_2 = 0x3F4CCCCD;
                        temp_f1_4 = fabsf(temp_f1_3 - temp_f0_3) * 0.011111111f;
                        if ((u32) D_0055FA48 < 2U) {
                            var_2_2 = M2C_FIELD((D_0055F980 + (D_0055FA48 * 4)), s32 *, 0x2C4);
                        } else {
                            var_2_2 = 0;
                        }
                        if ((var_2_2 == 1) || (M2C_FIELD(*((D_0055FA48 * 4) + &D_0055F9B8), s32 *, 0x9C) == 1)) {
                            var_f12_2 = 0x3E800000;
                        }
                        func_0032FE28(*((M2C_FIELD(arg0, s32 *, 0x4DC) * 4) + &D_0055F9B8), temp_f1_4, 0x80, 0x80, 0x80, var_f12_2);
                    }
                }
            }
        }
    }
}
