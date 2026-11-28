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

M2C_UNK func_0032DDD8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0032FC98(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00363DA0(void *, void *, s32);         /* extern */
M2C_UNK func_003E64A0(void *, M2C_UNK);             /* extern */
s32 func_003E6A70(void *, s32, M2C_UNK);            /* extern */
M2C_UNK func_003E7CC8(void *, M2C_UNK);             /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_00406F88(s32);                         /* extern */
M2C_UNK func_00407170(s32);                         /* extern */
f32 func_004BD998(f32);                             /* extern */
extern void *D_0055F930;
extern void *D_0055F988;
extern M2C_UNK D_0055F9B8;
extern s32 D_0055FA48;
extern void *D_00563F88;
extern s32 D_00567578;

void func_00363A90(void *arg0) {
    f32 temp_f20;
    s32 temp_23;
    s32 temp_5;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 temp_6_4;
    s32 var_18;
    s32 var_20;
    s32 var_21;
    u32 var_16;
    void *temp_3;
    void *temp_4;

    if (M2C_FIELD(arg0, s32 *, 0x18C) == 1) {
        temp_6 = M2C_FIELD(D_0055F930, s32 *, 0x240);
        var_21 = temp_6;
        if (temp_6 != 0) {
            M2C_FIELD(D_0055F930, s32 *, 0x240) = 0;
            func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0x2C, 0);
        } else {
            var_21 = 0;
        }
        func_003E6A70(D_0055F930, 4, 0);
        temp_6_2 = M2C_FIELD(D_0055F930, s32 *, 0x1CC);
        var_20 = temp_6_2;
        if (temp_6_2 != 0) {
            M2C_FIELD(D_0055F930, s32 *, 0x1CC) = 0;
            func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0xF, 0);
        } else {
            var_20 = 0;
        }
        func_00407170(D_00567578);
        func_00406F88(D_00567578);
        temp_6_3 = M2C_FIELD(D_00563F88, s32 *, 0x1B4);
        var_18 = temp_6_3;
        if (temp_6_3 != 1) {
            M2C_FIELD(D_00563F88, s32 *, 0x1B4) = 1;
            func_003ED8D8(M2C_FIELD(D_00563F88, s32 *, 0x14), 9, 1);
        } else {
            var_18 = 1;
        }
        temp_23 = func_003E6A70(D_00563F88, 2, 0);
        if (M2C_FIELD(D_00563F88, s32 *, 0x240) != 0) {
            M2C_FIELD(D_00563F88, s32 *, 0x240) = 0;
            func_003ED8D8(M2C_FIELD(D_00563F88, s32 *, 0x14), 0x2C, 0);
        }
        var_16 = 0;
        func_003E64A0(D_00563F88, 0);
        M2C_FIELD(D_00563F88, s32 *, 0x30) = 0;
        func_003E7CC8(D_00563F88, 0x1C2);
        temp_4 = D_00563F88;
        if (M2C_FIELD(arg0, u32 *, 0x7DC) != 0) {
            do {
                temp_5 = var_16 * 0x210;
                temp_6_4 = M2C_FIELD((arg0 + (var_16 * 4)), s32 *, 0x7D0);
                var_16 += 1;
                func_00363DA0(arg0, arg0 + (temp_5 + 0x1A0) + ((0x21 - temp_6_4) * 0x10), temp_6_4);
            } while (var_16 < (u32) M2C_FIELD(arg0, u32 *, 0x7DC));
        }
        func_003E6A70(temp_4, temp_23, 0);
        M2C_FIELD(D_00563F88, s32 *, 0x30) = 1;
        if (M2C_FIELD(D_00563F88, s32 *, 0x1B4) != var_18) {
            M2C_FIELD(D_00563F88, s32 *, 0x1B4) = var_18;
            func_003ED8D8(M2C_FIELD(D_00563F88, s32 *, 0x14), 9, var_18);
        }
        temp_3 = D_0055F930;
        if (M2C_FIELD(temp_3, s32 *, 0x240) != var_21) {
            M2C_FIELD(temp_3, s32 *, 0x240) = var_21;
            func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 0x2C, var_21);
        }
        if (M2C_FIELD(temp_3, s32 *, 0x1CC) != var_20) {
            M2C_FIELD(temp_3, s32 *, 0x1CC) = var_20;
            func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 0xF, var_20);
        }
        M2C_FIELD(D_0055F930, f32 *, 0x2F0) = 2.0f;
        temp_f20 = M2C_FIELD(D_0055F988, f32 *, 0xB0);
        if (func_004BD998(temp_f20) < (temp_f20 * 0.7f)) {
            func_0032FC98(*((D_0055FA48 * 4) + &D_0055F9B8), 0xB4, 0x3C, 0x3C, 0x46, 2, 1);
            func_0032DDD8(*((D_0055FA48 * 4) + &D_0055F9B8), 1, 0);
        }
    } else {
        M2C_FIELD(D_0055F930, f32 *, 0x2F0) = 1.0f;
    }
}
