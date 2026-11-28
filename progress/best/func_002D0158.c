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

M2C_UNK func_0029F868();                       /* extern */
M2C_UNK func_002A0068();              /* extern */
M2C_UNK func_002A0890(); /* extern */
s32 func_002A0A10();                             /* extern */
s32 func_002A48C8();                           /* extern */
M2C_UNK func_002A4920();                         /* extern */
M2C_UNK func_002B4EF0();                       /* extern */
M2C_UNK func_002C6F38();                       /* extern */
s32 func_003547E8();      /* extern */
s32 func_004C7138();         /* extern */
extern M2C_UNK D_0055C9D0;
extern M2C_UNK D_0055D0D0;
extern M2C_UNK D_0055E1B0;
extern s32 D_0055E764;
extern M2C_UNK D_0055EA80;
extern M2C_UNK D_0055EA98;
extern M2C_UNK D_0055EDD8;
extern M2C_UNK D_005FEBC0;

void func_002D0158(void *arg0, s32 *arg1) {
    M2C_UNK *var_16;
    M2C_UNK *var_16_2;
    s32 *temp_2_4;
    s32 *temp_2_5;
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_2;
    s64 temp_3;
    u16 temp_20;
    u16 temp_2_2;
    u16 var_2;
    u32 temp_3_2;
    u32 temp_6;
    void *temp_19;
    void *temp_2_3;

    temp_20 = M2C_FIELD(arg0, u16 *, 0x30);
    if (!(temp_20 & 1)) {
        func_0029F868(arg1);
        return;
    }
    temp_19 = M2C_FIELD(arg1, void **, 8);
    temp_2 = func_002A0A10((((s64) M2C_FIELD(temp_19, u8 *, 0xD) << 8) | M2C_FIELD(temp_19, u8 *, 0xC)) & 0xFFFF);
    temp_3 = M2C_FIELD(arg0, s64 *, 0x40);
    temp_6 = M2C_FIELD(arg1, u32 *, 0x18);
    temp_3_2 = (M2C_FIELD(arg1, u16 *, 0x12) & 0x1000) ? (temp_3 + 0x12) : (temp_3 + 0xE);
    if (temp_2 == 0x8100) {
        if ((u32) (temp_3_2 + 4) >= temp_6) {
            goto block_9;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        func_002A0890(6, &D_005FEBC0, arg0 + 0x14, M2C_FIELD(arg1, u32 *, 0x18));
        func_0029F868(arg1);
        return;
    }
    if (temp_3_2 < temp_6) {
        func_002A0890(6, &D_005FEBC0, arg0 + 0x14, M2C_FIELD(arg1, u32 *, 0x18));
        func_0029F868(arg1);
        return;
    }
block_9:
    M2C_FIELD(arg0, s64 *, 0xB0) = (s64) M2C_FIELD(&D_0055C9D0, s64 *, 0);
    M2C_FIELD(arg0, s64 *, 0xB8) = (s64) M2C_FIELD(&D_0055C9D0, s64 *, 8);
    M2C_FIELD(arg0, s64 *, 0x80) = (s64) (M2C_FIELD(arg0, s64 *, 0x80) + M2C_FIELD(arg1, u32 *, 0x18));
    if (M2C_FIELD(temp_19, u8 *, 0) & 1) {
        temp_2_2 = M2C_FIELD(arg1, u16 *, 0x12);
        if (func_003547E8(&D_0055EDD8, temp_19, 6) == 0) {
            var_2 = temp_2_2 | 0x100;
        } else {
            var_2 = temp_2_2 | 0x200;
        }
        M2C_FIELD(arg1, u16 *, 0x12) = var_2;
        M2C_FIELD(arg0, s64 *, 0x90) = (s64) (M2C_FIELD(arg0, s64 *, 0x90) + 1);
        goto block_18;
    }
    if (temp_20 & 0x100) {
        temp_2_3 = M2C_FIELD(arg0, void **, 0xF0);
        if (func_004C7138(temp_2_3 + (M2C_FIELD(temp_2_3, u8 *, 5) + 8), temp_19, 6) != 0) {
            func_0029F868(arg1);
            return;
        }
        goto block_19;
    }
block_18:
block_19:
    switch (temp_2) {                               /* switch 1; irregular */
    case 0x8863:                                    /* switch 1 */
        var_16 = &D_0055EA80;
block_24:
        temp_18 = func_002A48C8(arg1);
        if (M2C_FIELD(var_16, s32 *, 8) < M2C_FIELD(var_16, s32 *, 0xC)) {
            M2C_FIELD(arg1, s32 *, 4) = 0;
            temp_2_4 = M2C_FIELD(var_16, s32 **, 4);
            if (temp_2_4 != NULL) {
                M2C_FIELD(temp_2_4, s32 **, 4) = arg1;
            } else {
                M2C_FIELD(var_16, s32 **, 0) = arg1;
            }
            M2C_FIELD(var_16, s32 **, 4) = arg1;
            M2C_FIELD(var_16, s32 *, 8) = (s32) (M2C_FIELD(var_16, s32 *, 8) + 1);
        } else {
            M2C_FIELD(var_16, s32 *, 0x10) = (s32) (M2C_FIELD(var_16, s32 *, 0x10) + 1);
            func_0029F868(arg1);
        }
        func_002A4920(temp_18);
        D_0055E764 |= 0x40000000;
        func_002C6F38(&D_0055E764);
        return;
    case 0x8864:                                    /* switch 1 */
        var_16 = &D_0055EA98;
        goto block_24;
    default:                                        /* switch 1 */
        func_002A0068(arg1, 0xE);
        if (M2C_FIELD(arg1, u16 *, 0x12) & 0x1000) {
            func_002A0068(arg1, -4);
        }
        switch (temp_2) {                           /* switch 2; irregular */
        case 0x800:                                 /* switch 2 */
            D_0055E764 |= 4;
            func_002C6F38(arg1);
            var_16_2 = &D_0055E1B0;
block_49:
            temp_18_2 = func_002A48C8();
            if (M2C_FIELD(var_16_2, s32 *, 8) < M2C_FIELD(var_16_2, s32 *, 0xC)) {
                M2C_FIELD(arg1, s32 *, 4) = 0;
                temp_2_5 = M2C_FIELD(var_16_2, s32 **, 4);
                if (temp_2_5 != NULL) {
                    M2C_FIELD(temp_2_5, s32 **, 4) = arg1;
                } else {
                    M2C_FIELD(var_16_2, s32 **, 0) = arg1;
                }
                M2C_FIELD(var_16_2, s32 **, 4) = arg1;
                M2C_FIELD(var_16_2, s32 *, 8) = (s32) (M2C_FIELD(var_16_2, s32 *, 8) + 1);
            } else {
                M2C_FIELD(var_16_2, s32 *, 0x10) = (s32) (M2C_FIELD(var_16_2, s32 *, 0x10) + 1);
                func_0029F868(arg1);
            }
            func_002A4920(temp_18_2);
            return;
        case 0x806:                                 /* switch 2 */
            D_0055E764 |= 0x10000000;
            func_002C6F38(&D_0055E764);
            var_16_2 = &D_0055D0D0;
            goto block_49;
        case 0x8035:                                /* switch 2 */
            func_002B4EF0(arg1);
            return;
        default:                                    /* switch 2 */
            func_0029F868(arg1);
            return;
        }
        break;
    }
}
