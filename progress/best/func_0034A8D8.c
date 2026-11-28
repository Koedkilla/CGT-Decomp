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
M2C_UNK func_003E02C8();                 /* extern */
M2C_UNK func_003E7CC8();             /* extern */
M2C_UNK func_003E9438(); /* extern */
M2C_UNK func_003EB108(); /* extern */
M2C_UNK func_003ED8D8();        /* extern */
M2C_UNK func_003EDDB8();                 /* extern */
M2C_UNK func_003EDE98();                      /* extern */
M2C_UNK func_003EF380(); /* extern */
f32 func_003F2868();            /* extern */
M2C_UNK func_003F2908();            /* extern */
extern void *D_0055F930;
extern s32 D_005616B4;
extern s32 D_00662AB0;
extern void *D_00662B00;
extern void *D_00662B04;

void func_0034A8D8(void *arg0, s32 arg1) {
    M2C_UNK sp4;
    f32 sp8;
    f32 spC;
    f32 temp_f20;
    s32 temp_19;
    s32 temp_19_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_5_2;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_7;
    s32 var_17;
    s32 var_20;
    s32 var_2;
    s64 temp_2;
    s64 temp_2_2;
    s64 temp_5;
    s64 var_5;
    u32 temp_16_2;
    u32 temp_20;
    u32 var_18;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_2_3;
    void *temp_3_3;
    void *temp_3_4;

    var_5 = 0;
    M2C_FIELD(D_0055F930, s32 *, 0x2F8) = 0;
    M2C_FIELD(D_0055F930, s32 *, 0x2FC) = 0;
    temp_18 = M2C_FIELD(arg0, void **, 8);
    temp_3 = M2C_FIELD(D_0055F930, s32 *, 0x2F8);
    temp_6 = M2C_FIELD(temp_18, s32 *, 0x74);
    temp_16 = M2C_FIELD(D_0055F930, void **, 0x14);
    temp_7 = M2C_FIELD(temp_18, s32 *, 0x78);
    if ((temp_3 & 3) == 1) {
        temp_2 = (temp_3 >> 0x10) << temp_6;
        var_5 = (temp_2 * 0x10) | (((1 << temp_6) + temp_2) << 0xE) | 2;
    }
    temp_3_2 = M2C_FIELD(D_0055F930, s32 *, 0x2FC);
    if ((temp_3_2 & 3) == 1) {
        temp_2_2 = (temp_3_2 >> 0x10) << temp_7;
        var_5 = var_5 | 8 | ((temp_2_2 << 0x18) | (((1 << temp_7) + temp_2_2) << 0x22));
    }
    M2C_FIELD(temp_16, s64 *, 0x1C8) = var_5;
    temp_2_3 = D_0055F930;
    if (M2C_FIELD(temp_18, s32 *, 0x28) != 0) {
        temp_20 = (((s64) (M2C_FIELD(temp_18, s64 *, 0x70) << 0xA) >> 0x20) & 3) + 1;
        if ((((M2C_FIELD(temp_18, u16 *, 0x1C) ^ 0xFFFF) != 0) ? 1 : 0) == 0) {
            func_003EB108(temp_16, temp_18, 0, temp_7, 1);
            temp_17 = M2C_FIELD(temp_16, void **, 0x318);
            temp_19 = M2C_FIELD(temp_17, s32 *, 0x24);
            if ((temp_19 != 0) && (D_00662AB0 == 0)) {
                if (M2C_FIELD(temp_17, s32 *, 0x30) & 2) {
                    func_003E02C8(temp_17, temp_19);
                }
                func_003EDDB8(temp_16, temp_19);
            } else {
                func_003EDE98(temp_16);
                D_00662AB0 = 0;
            }
            M2C_FIELD(temp_16, void **, 0xDFC) = temp_18;
            M2C_FIELD(temp_17, s32 *, 0x24) = 0;
            M2C_FIELD(temp_16, s64 *, 0x830) = (s64) ((0xDEAD << 0x10) | 0xAA55);
            M2C_FIELD(temp_16, s32 *, 0) = (s32) (M2C_FIELD(temp_16, s32 *, 0) | 0xD);
        }
        temp_3_3 = D_00662B00;
        D_00662B00 = temp_18;
        D_00662B04 = temp_3_3;
        M2C_FIELD(temp_16, void **, 0x24) = temp_18;
        temp_5 = M2C_FIELD(temp_16, s64 *, 0x1C8);
        if ((M2C_FIELD(temp_16, s64 *, 0x840) != temp_5) || (M2C_FIELD(temp_16, s64 *, 0x830) != M2C_FIELD(temp_18, s64 *, 0x50)) || (M2C_FIELD(temp_16, s64 *, 0x820) != (M2C_FIELD(temp_18, s64 *, 0x58) | M2C_FIELD(temp_16, s64 *, 0xDF0)))) {
            M2C_FIELD(temp_16, s64 *, 0x840) = temp_5;
            temp_5_2 = M2C_FIELD(temp_16, s32 *, 0);
            M2C_FIELD(temp_16, s64 *, 0x820) = (s64) (M2C_FIELD(temp_18, s64 *, 0x58) | M2C_FIELD(temp_16, s64 *, 0xDF0));
            M2C_FIELD(temp_16, s32 *, 0) = (s32) (temp_5_2 | 0x1C);
            M2C_FIELD(temp_16, s64 *, 0x830) = (s64) M2C_FIELD(temp_18, s64 *, 0x50);
            if (temp_20 >= 2U) {
                M2C_FIELD(temp_16, s32 *, 0) = (s32) (temp_5_2 | 0x1E);
                M2C_FIELD(temp_16, s64 *, 0x810) = (s64) M2C_FIELD(temp_18, s64 *, 0x60);
            }
            M2C_FIELD(temp_16, s32 *, 0) = (s32) (M2C_FIELD(temp_16, s32 *, 0) | 1);
        }
    }
    temp_f20 = func_003F2868(M2C_FIELD(temp_2_3, void **, 0x14), 0, 1.0f);
    func_003EF380(m2c_sp, &sp4, &sp8, &spC);
    func_003F2908(M2C_FIELD(D_0055F930, void **, 0x14), sp8, spC);
    temp_6_2 = M2C_FIELD(D_0055F930, s32 *, 0x1A0);
    var_20 = temp_6_2;
    if (temp_6_2 != 0) {
        M2C_FIELD(D_0055F930, s32 *, 0x1A0) = 0;
        func_003ED8D8(M2C_FIELD(D_0055F930, void **, 0x14), 4, 0);
    } else {
        var_20 = 0;
    }
    if (M2C_FIELD(D_0055F930, s32 *, 0x190) != 0) {
        M2C_FIELD(D_0055F930, s32 *, 0x190) = 0;
        func_003ED8D8(M2C_FIELD(D_0055F930, void **, 0x14), 0, 0);
    }
    temp_3_4 = D_0055F930;
    var_2 = M2C_FIELD(temp_3_4, s32 *, 0x1CC);
    if (var_2 != 1) {
        M2C_FIELD(temp_3_4, s32 *, 0x1CC) = 1;
        func_003ED8D8(M2C_FIELD(temp_3_4, void **, 0x14), 0xF, 1);
        var_2 = M2C_FIELD(D_0055F930, s32 *, 0x1CC);
    }
    if (var_2 != 0) {
        M2C_FIELD(temp_3_4, s32 *, 0x1CC) = 0;
        func_003ED8D8(M2C_FIELD(temp_3_4, void **, 0x14), 0xF, 0);
    }
    var_18 = 0;
    func_003E7CC8(D_0055F930, 0x1C2);
    var_17 = M2C_FIELD(arg0, s32 *, 0x8C);
    temp_19_2 = D_005616B4;
    temp_16_2 = temp_19_2 - 1;
    if (temp_16_2 != 0) {
        do {
            func_003E9438(D_0055F930, temp_16_2 * 2, M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x80), var_17, 0x20);
            var_18 += 1;
            var_17 += temp_19_2 * 4;
        } while (var_18 < temp_16_2);
    }
    M2C_FIELD(M2C_FIELD(D_0055F930, void **, 0x14), s32 *, 0x1E0) = 0;
    M2C_FIELD(M2C_FIELD(D_0055F930, void **, 0x14), s32 *, 0x1E4) = 0;
    func_003F2868(M2C_FIELD(D_0055F930, void **, 0x14), 1, temp_f20);
    if (M2C_FIELD(D_0055F930, s32 *, 0x1A0) != var_20) {
        M2C_FIELD(D_0055F930, s32 *, 0x1A0) = var_20;
        func_003ED8D8(M2C_FIELD(D_0055F930, void **, 0x14), 4, var_20);
    }
}
