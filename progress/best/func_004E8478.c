/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

static s32 m2c_sp[64];
s64 func_0028F090();                        /* extern */
M2C_UNK func_004D7AC8(); /* extern */
M2C_UNK func_004E81E8();              /* extern */
M2C_UNK func_004E8E68();              /* extern */
M2C_UNK func_004EC230();              /* extern */
extern M2C_UNK D_0057D768;
extern M2C_UNK D_0061B298;

void func_004E8478(void *arg0, void *arg1) {
    s32 temp_17;
    s32 temp_5_2;
    s32 var_16;
    s32 var_2;
    s64 *temp_21;
    s64 *temp_22;
    s64 *temp_23;
    s64 temp_16;
    s64 temp_2;
    s64 temp_4;
    s64 temp_5;
    void *var_20;

    var_20 = M2C_FIELD(arg0, void **, 0x868);
    temp_21 = var_20 + 0x10;
    temp_22 = var_20 + 0x18;
    temp_23 = var_20 + 0x20;
    if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
        if ((M2C_FIELD(arg1, s64 *, 0x18) < 0) && (M2C_FIELD(arg0, s32 *, 0x98) >= 0)) {
            temp_5 = (s64) (M2C_FIELD(arg0, s64 *, 0xA0) << 0x20) >> 0x20;
            temp_4 = M2C_FIELD(arg0, s64 *, 0x90);
            temp_17 = temp_5 & 1;
            temp_16 = (s64) ((temp_17 & (M2C_FIELD(arg0, s32 *, 0x9C) & 1) & (temp_4 & 1)) << 0x20) >> 0x20;
            M2C_FIELD(var_20, s64 *, 0x10) = (s64) (M2C_FIELD(arg0, s32 *, 0x98) + (((s64) (func_0028F090(temp_4, temp_5) << 0x1F) >> 0x20) + temp_16));
            var_20 = M2C_FIELD(arg0, void **, 0x868);
            if (temp_17 & M2C_FIELD(arg0, s64 *, 0x90)) {
                M2C_FIELD(arg0, s32 *, 0x9C) = (s32) (M2C_FIELD(arg0, s32 *, 0x9C) + 1);
            }
        } else {
            goto block_6;
        }
    } else {
block_6:
        M2C_FIELD(var_20, s64 *, 0x10) = M2C_FIELD(arg1, s64 *, 0x18);
    }
    if (M2C_FIELD(arg0, s32 *, 0x108) == 2) {
        temp_2 = M2C_FIELD(arg0, s64 *, 0x100);
        if (temp_2 >= 0) {
            *temp_21 = temp_2;
            M2C_FIELD(arg0, s32 *, 0x108) = 0;
            M2C_FIELD(arg0, s64 *, 0x100) = -1;
        }
    }
    *temp_22 = M2C_FIELD(arg1, s64 *, 0x20);
    *temp_23 = ((s64) M2C_FIELD(arg1, s32 *, 0x34) << 8) | M2C_FIELD(arg1, s32 *, 0x2C) | (((s64) M2C_FIELD(arg1, s32 *, 0x40) << 5) | ((s64) M2C_FIELD(arg1, s32 *, 0x3C) << 6)) | (((s64) M2C_FIELD(arg1, s32 *, 0x38) << 7) | ((s64) M2C_FIELD(arg1, s32 *, 0x30) * 8));
    temp_5_2 = M2C_FIELD(arg0, s32 *, 0xF4);
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) M2C_FIELD(var_20, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) M2C_FIELD(arg1, s32 *, 0x5C);
    M2C_FIELD(arg0, s64 *, 0xA0) = (s64) *(((((s64) (M2C_FIELD(var_20, s64 *, 0x20) << 0x1B) >> 0x20) & 0xF) * 4) + &D_0057D768);
    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) M2C_FIELD(arg1, s32 *, 0x60);
    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) M2C_FIELD(arg1, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0xCC) = (s32) M2C_FIELD(arg1, s32 *, 0x48);
    M2C_FIELD(arg0, s32 *, 0xD0) = (s32) M2C_FIELD(arg1, s32 *, 0x4C);
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) M2C_FIELD(arg1, s32 *, 0x50);
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) M2C_FIELD(arg1, s32 *, 0x54);
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) M2C_FIELD(arg1, s32 *, 0x58);
    if (temp_5_2 != 0) {
        var_16 = 0;
        if (M2C_FIELD(arg0, s32 *, 0xF0) >= M2C_FIELD(arg1, s32 *, 4)) {
            var_2 = temp_5_2 < M2C_FIELD(arg1, s32 *, 8);
            goto block_14;
        }
    } else {
        var_2 = M2C_FIELD(arg0, s32 *, 0xF8) < (M2C_FIELD(arg1, s32 *, 0xC) * M2C_FIELD(arg1, s32 *, 0x10));
block_14:
        var_16 = var_2 ^ 1;
    }
    if (((var_16 != 0) || (func_004D7AC8(m2c_sp, 0x100, &D_0061B298, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8)), func_004EC230(arg0, m2c_sp), (var_16 != 0))) && (M2C_FIELD(arg1, s32 *, 0x28) == 1)) {
        if (M2C_FIELD(arg0, s32 *, 0xC4) != 0) {
            func_004E8E68(arg0, arg1);
        } else {
            func_004E81E8(arg0, arg1);
        }
        if (M2C_FIELD(arg0, s32 *, 8) != 2) {
            M2C_FIELD(arg0, s32 *, 8) = 2;
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0x128);
        }
        M2C_FIELD(arg0, s32 *, 0x834) = 1;
    }
}
