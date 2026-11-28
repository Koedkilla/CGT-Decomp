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

s32 func_0028D308();                        /* extern */
s32 func_0028D360();                        /* extern */
s64 func_0028D3C8();                        /* extern */
s32 func_0028D670();                        /* extern */
s64 func_0028D940(); /* extern */
f32 func_0028DB60();                             /* extern */
s64 func_0028DE50();                             /* extern */
void *func_0051D5E0();                       /* extern */
M2C_UNK func_005289C0();          /* extern */
s64 func_00530BF0();                             /* extern */
s32 func_00530DE8();                             /* extern */
extern s64 D_00621020;
extern s64 D_00621028;
extern s64 D_00621030;
extern s64 D_00621038;
extern s64 D_00621040;
extern s64 D_00621048;
extern s64 D_00621050;
extern s64 D_00621058;

void *func_0051DA88(void **arg0) {
    f32 *temp_16_2;
    f32 *temp_16_4;
    f32 *temp_16_6;
    f32 *temp_17_3;
    s32 temp_10;
    s32 temp_11;
    s32 temp_12;
    s32 temp_13;
    s32 temp_14;
    s32 temp_15;
    s32 temp_16;
    s32 temp_16_3;
    s32 temp_16_5;
    s32 temp_19_3;
    s32 temp_21;
    s32 temp_22;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_3_10;
    s32 temp_3_11;
    s32 temp_3_12;
    s32 temp_3_13;
    s32 temp_3_14;
    s32 temp_3_15;
    s32 temp_3_16;
    s32 temp_3_17;
    s32 temp_3_18;
    s32 temp_3_19;
    s32 temp_3_20;
    s32 temp_3_21;
    s32 temp_3_22;
    s32 temp_3_23;
    s32 temp_3_24;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 temp_3_5;
    s32 temp_3_6;
    s32 temp_3_7;
    s32 temp_3_8;
    s32 temp_3_9;
    s32 temp_4_10;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_4_8;
    s32 temp_4_9;
    s32 temp_5;
    s32 temp_5_10;
    s32 temp_5_11;
    s32 temp_5_12;
    s32 temp_5_13;
    s32 temp_5_14;
    s32 temp_5_15;
    s32 temp_5_16;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_5_5;
    s32 temp_5_6;
    s32 temp_5_7;
    s32 temp_5_8;
    s32 temp_5_9;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 temp_6_4;
    s32 temp_6_5;
    s32 temp_6_6;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_7_3;
    s32 temp_8;
    s32 temp_8_2;
    s32 temp_9;
    s32 temp_9_2;
    s32 temp_9_3;
    s32 var_17;
    s32 var_20;
    s32 var_20_2;
    s32 var_20_3;
    s32 var_20_4;
    s32 var_3;
    s64 temp_16_7;
    s64 temp_17;
    s64 temp_17_2;
    s64 temp_19_2;
    s64 temp_2_4;
    s64 temp_2_5;
    u32 temp_2_2;
    u32 temp_4;
    u32 temp_6;
    void *temp_19;
    void *temp_2;

    temp_19 = *arg0;
    temp_2 = func_0051D5E0(0x7E14);
    temp_5 = temp_2 + 0x114;
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, void ***, 0) = arg0;
        M2C_FIELD(temp_2, s32 *, 0x58) = temp_5;
        temp_9 = M2C_FIELD(temp_19, s32 *, 0);
        M2C_FIELD(temp_2, s32 *, 8) = temp_9;
        temp_6 = temp_9 * 3;
        var_20 = 0;
        temp_6_2 = (s32) (temp_6 + (temp_6 >> 0x1F)) >> 1;
        M2C_FIELD(temp_2, s32 *, 0x14) = temp_6_2;
        temp_6_3 = temp_6_2 * 4;
        M2C_FIELD(temp_2, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(temp_19, s32 *, 0) / (s32) M2C_FIELD(temp_19, s32 *, 4));
        temp_3 = M2C_FIELD(temp_19, s32 *, 4);
        M2C_FIELD(temp_2, s32 *, 0xC) = temp_3;
        temp_4 = temp_3 * 5;
        temp_2_2 = temp_3 * 7;
        M2C_FIELD(temp_2, s32 *, 0x18) = (s32) M2C_FIELD(temp_19, s32 *, 8);
        temp_22 = (s32) (temp_4 + (temp_4 >> 0x1F)) >> 1;
        temp_3_2 = M2C_FIELD(temp_19, s32 *, 0xC);
        temp_21 = (s32) (temp_2_2 + (temp_2_2 >> 0x1F)) >> 1;
        M2C_FIELD(temp_2, s32 *, 0x1C) = temp_3_2;
        temp_3_3 = temp_3_2 * 4;
        temp_5_2 = temp_5 + ((4 - temp_5) & 3) + temp_3_3;
        temp_15 = temp_5_2 - temp_3_3;
        M2C_FIELD(temp_2, f32 *, 0x3C) = (f32) M2C_FIELD(temp_19, f32 *, 0x18);
        temp_5_3 = temp_5_2 + ((4 - temp_5_2) & 3) + temp_3_3;
        temp_14 = temp_5_3 - temp_3_3;
        M2C_FIELD(temp_2, f32 *, 0x40) = (f32) M2C_FIELD(temp_19, f32 *, 0x1C);
        temp_5_4 = temp_5_3 + ((4 - temp_5_3) & 3) + temp_3_3;
        temp_13 = temp_5_4 - temp_3_3;
        M2C_FIELD(temp_2, s32 *, 0x20) = (s32) M2C_FIELD(temp_19, s32 *, 0x10);
        temp_5_5 = temp_5_4 + ((4 - temp_5_4) & 3) + temp_3_3;
        temp_12 = temp_5_5 - temp_3_3;
        M2C_FIELD(temp_2, s32 *, 0x24) = (s32) M2C_FIELD(temp_19, s32 *, 0x14);
        temp_5_6 = temp_5_5 + ((4 - temp_5_5) & 3);
        temp_9_2 = temp_5_6 + (temp_9 * 4);
        temp_10 = (4 - temp_9_2) & 3;
        temp_11 = (temp_15 + temp_3_3) - temp_6_3;
        M2C_FIELD(temp_2, f32 *, 0x44) = (f32) M2C_FIELD(temp_19, f32 *, 0x20);
        temp_9_3 = temp_9_2 + temp_10 + temp_6_3;
        temp_8 = (temp_14 + temp_3_3) - temp_6_3;
        temp_7 = (temp_13 + temp_3_3) - temp_6_3;
        M2C_FIELD(temp_2, f32 *, 0x48) = (f32) M2C_FIELD(temp_19, f32 *, 0x24);
        M2C_FIELD(temp_2, s32 *, 0x108) = (s32) (temp_19 + 0x2C);
        M2C_FIELD(temp_2, f32 *, 0x4C) = (f32) M2C_FIELD(temp_19, f32 *, 0x28);
        temp_2_3 = M2C_FIELD(temp_19, s32 *, 0x6C);
        M2C_FIELD(temp_2, s32 *, 0x2C) = 1;
        M2C_FIELD(temp_2, s32 *, 0x10C) = temp_2_3;
        M2C_FIELD(temp_2, s32 *, 0x60) = temp_11;
        M2C_FIELD(temp_2, s32 *, 0x68) = temp_8;
        M2C_FIELD(temp_2, s32 *, 0x110) = temp_2_3;
        M2C_FIELD(temp_2, s32 *, 0x50) = 0;
        M2C_FIELD(temp_2, s32 *, 0x54) = 0;
        M2C_FIELD(temp_2, s32 *, 0x5C) = temp_15;
        M2C_FIELD(temp_2, s32 *, 0x64) = temp_14;
        M2C_FIELD(temp_2, s32 *, 0x74) = temp_13;
        M2C_FIELD(temp_2, s32 *, 0x78) = temp_7;
        M2C_FIELD(temp_2, s32 *, 0x70) = (s32) ((temp_12 + temp_3_3) - temp_6_3);
        M2C_FIELD(temp_2, s32 *, 0x7C) = temp_5_6;
        M2C_FIELD(temp_2, s32 *, 0x80) = (s32) (temp_9_3 - temp_6_3);
        M2C_FIELD(temp_2, s32 *, 0x6C) = temp_12;
        M2C_FIELD(temp_2, s32 *, 0x58) = temp_9_3;
        if (temp_21 > 0) {
            temp_17 = func_0028D940(temp_21, temp_5_6, temp_6_3, temp_7, temp_8, temp_9_3, temp_10, temp_11);
            do {
                temp_4_2 = var_20;
                temp_16 = var_20 * 4;
                var_20 += 1;
                temp_16_2 = temp_16 + M2C_FIELD(temp_2, s32 *, 0x80);
                *temp_16_2 = func_0028DB60(func_0028D360(D_00621030, func_0028D3C8(func_00530BF0(func_0028D670(func_0028D3C8(func_0028D940(temp_4_2), D_00621020), temp_17)), D_00621028)));
            } while (var_20 < temp_21);
        }
        var_20_2 = 0;
        if (temp_22 > 0) {
            var_17 = temp_21 * 4;
            temp_19_2 = func_0028D940(temp_22);
            do {
                temp_4_3 = var_20_2;
                var_20_2 += 1;
                temp_16_3 = M2C_FIELD(temp_2, s32 *, 0x80);
                temp_16_4 = var_17 + temp_16_3;
                var_17 += 4;
                *temp_16_4 = func_0028DB60(func_0028D308(func_0028D3C8(func_00530BF0(func_0028D670(func_0028D3C8(func_0028D940(temp_4_3), D_00621038), temp_19_2)), D_00621040), D_00621048));
            } while (var_20_2 < temp_22);
        }
        temp_3_4 = M2C_FIELD(temp_2, s32 *, 0x58);
        var_20_3 = 0;
        temp_19_3 = M2C_FIELD(temp_2, s32 *, 0x18);
        temp_5_7 = temp_19_3 * 4;
        temp_3_5 = temp_3_4 + (-temp_3_4 & 3) + (temp_5_7 + 4);
        M2C_FIELD(temp_2, s32 *, 0x58) = temp_3_5;
        M2C_FIELD(temp_2, s32 *, 0x8C) = (s32) ((temp_3_5 - temp_5_7) - 4);
        if ((temp_19_3 + 1) > 0) {
            do {
                temp_2_4 = func_0028DE50(M2C_FIELD(temp_2, f32 *, 0x44));
                temp_17_2 = func_0028D3C8(func_0028D3C8(temp_2_4, 0xBFE0 << 0x30), D_00621050);
                temp_2_5 = func_0028D940(var_20_3);
                temp_16_5 = var_20_3 * 4;
                var_20_3 += 1;
                temp_16_6 = temp_16_5 + M2C_FIELD(temp_2, s32 *, 0x8C);
                *temp_16_6 = func_0028DB60(func_00530DE8(func_0028D3C8(temp_17_2, func_0028D3C8(func_0028D3C8(temp_2_5, temp_2_5), temp_2_4))));
            } while (var_20_3 < (M2C_FIELD(temp_2, s32 *, 0x18) + 1));
        }
        temp_5_8 = M2C_FIELD(temp_2, s32 *, 0x58);
        temp_7_2 = M2C_FIELD(temp_2, s32 *, 0x18) * 4;
        temp_8_2 = temp_7_2 + 4;
        temp_5_9 = temp_5_8 + ((4 - temp_5_8) & 3) + temp_8_2;
        M2C_FIELD(temp_2, s32 *, 4) = 1;
        temp_5_10 = temp_5_9 + ((4 - temp_5_9) & 3);
        M2C_FIELD(temp_2, s32 *, 0x88) = (s32) ((temp_5_9 - temp_7_2) - 4);
        temp_3_6 = temp_5_10 + (M2C_FIELD(temp_2, s32 *, 0x14) * 4);
        M2C_FIELD(temp_2, s32 *, 0x84) = temp_5_10;
        var_20_4 = 0;
        temp_3_7 = temp_3_6 + ((4 - temp_3_6) & 3) + temp_8_2;
        M2C_FIELD(temp_2, s32 *, 0x90) = (s32) ((temp_3_7 - temp_7_2) - 4);
        temp_3_8 = temp_3_7 + ((4 - temp_3_7) & 3) + temp_8_2;
        M2C_FIELD(temp_2, s32 *, 0xAC) = (s32) ((temp_3_8 - temp_7_2) - 4);
        temp_3_9 = temp_3_8 + ((4 - temp_3_8) & 3) + temp_8_2;
        M2C_FIELD(temp_2, s32 *, 0xB0) = (s32) ((temp_3_9 - temp_7_2) - 4);
        temp_3_10 = temp_3_9 + ((4 - temp_3_9) & 3) + temp_8_2;
        M2C_FIELD(temp_2, s32 *, 0xB4) = (s32) ((temp_3_10 - temp_7_2) - 4);
        temp_3_11 = temp_3_10 + ((4 - temp_3_10) & 3) + temp_8_2;
        temp_3_12 = temp_3_11 + ((4 - temp_3_11) & 3);
        M2C_FIELD(temp_2, s32 *, 0xB8) = (s32) ((temp_3_11 - temp_7_2) - 4);
        temp_5_11 = temp_3_12 + temp_7_2;
        M2C_FIELD(temp_2, s32 *, 0x94) = temp_3_12;
        temp_5_12 = temp_5_11 + ((4 - temp_5_11) & 3);
        temp_3_13 = temp_5_12 + temp_7_2;
        M2C_FIELD(temp_2, s32 *, 0x98) = temp_5_12;
        temp_3_14 = temp_3_13 + ((4 - temp_3_13) & 3);
        temp_4_4 = temp_3_14 + temp_7_2;
        M2C_FIELD(temp_2, s32 *, 0x9C) = temp_3_14;
        temp_4_5 = temp_4_4 + ((4 - temp_4_4) & 3);
        temp_3_15 = temp_4_5 + temp_7_2;
        M2C_FIELD(temp_2, s32 *, 0xA0) = temp_4_5;
        temp_3_16 = temp_3_15 + ((4 - temp_3_15) & 3);
        temp_4_6 = temp_3_16 + temp_7_2;
        M2C_FIELD(temp_2, s32 *, 0xA4) = temp_3_16;
        temp_4_7 = temp_4_6 + ((4 - temp_4_6) & 3);
        temp_3_17 = temp_4_7 + temp_7_2;
        M2C_FIELD(temp_2, s32 *, 0xA8) = temp_4_7;
        temp_3_18 = temp_3_17 + ((4 - temp_3_17) & 3) + temp_7_2;
        M2C_FIELD(temp_2, s32 *, 0x58) = temp_3_18;
        M2C_FIELD(temp_2, s32 *, 0xBC) = (s32) (temp_3_18 - temp_7_2);
        if (M2C_FIELD(temp_2, s32 *, 0x18) > 0) {
            var_3 = 1;
            do {
                temp_17_3 = (var_20_4 * 4) + M2C_FIELD(temp_2, s32 *, 0x94);
                var_20_4 = var_3;
                temp_16_7 = func_0028D3C8(func_0028DE50((f32) var_3), D_00621058);
                *temp_17_3 = func_0028DB60(func_0028D670(temp_16_7, func_0028D940(M2C_FIELD(temp_2, s32 *, 0x18) + 1)));
                var_3 = var_20_4 + 1;
            } while (var_20_4 < M2C_FIELD(temp_2, s32 *, 0x18));
        }
        temp_5_13 = M2C_FIELD(temp_2, s32 *, 0x58);
        temp_6_4 = M2C_FIELD(temp_2, s32 *, 0x18) * 4;
        temp_4_8 = M2C_FIELD(temp_2, s32 *, 0x10) * 4;
        temp_5_14 = temp_5_13 + ((4 - temp_5_13) & 3);
        temp_3_19 = temp_5_14 + temp_6_4;
        M2C_FIELD(temp_2, s32 *, 0xC0) = temp_5_14;
        temp_3_20 = temp_3_19 + ((4 - temp_3_19) & 3);
        temp_5_15 = temp_3_20 + temp_6_4;
        M2C_FIELD(temp_2, s32 *, 0xC4) = temp_3_20;
        temp_5_16 = temp_5_15 + ((4 - temp_5_15) & 3);
        temp_3_21 = temp_5_16 + temp_6_4;
        M2C_FIELD(temp_2, s32 *, 0xC8) = temp_5_16;
        temp_3_22 = temp_3_21 + ((4 - temp_3_21) & 3);
        temp_6_5 = temp_3_22 + temp_6_4;
        M2C_FIELD(temp_2, s32 *, 0xCC) = temp_3_22;
        temp_6_6 = temp_6_5 + ((4 - temp_6_5) & 3);
        temp_3_23 = temp_6_6 + temp_4_8;
        M2C_FIELD(temp_2, s32 *, 0xD0) = temp_6_6;
        temp_7_3 = (4 - temp_3_23) & 3;
        temp_3_24 = temp_3_23 + temp_7_3;
        temp_4_9 = temp_3_24 + temp_4_8;
        M2C_FIELD(temp_2, s32 *, 0x38) = temp_3_24;
        temp_4_10 = temp_4_9 + (-temp_4_9 & 7);
        M2C_FIELD(temp_2, s32 *, 0xD4) = temp_4_10;
        M2C_FIELD(temp_2, s32 *, 0x58) = (s32) (temp_4_10 + 0x40);
        func_005289C0(temp_4_10, temp_5_16, temp_6_6, temp_7_3);
        M2C_FIELD(temp_2, f32 *, 0xD8) = 8.0f;
        M2C_FIELD(temp_2, s32 *, 0x100) = 2;
        M2C_FIELD(temp_2, s32 *, 0x104) = 0x1F40;
        M2C_FIELD(temp_2, s32 *, 0xE0) = 0;
        M2C_FIELD(temp_2, s32 *, 0xE4) = 0;
        M2C_FIELD(temp_2, s32 *, 0xE8) = 0;
        M2C_FIELD(temp_2, s32 *, 0xF0) = 0;
        M2C_FIELD(temp_2, s32 *, 0xF4) = 0;
        M2C_FIELD(temp_2, s32 *, 0xEC) = 0;
    }
    return temp_2;
}
