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

u8 func_00296AA0();                              /* extern */
void *func_002997C8();                       /* extern */
s32 func_0029DFD0();               /* extern */
void *func_0029F440();              /* extern */
M2C_UNK func_0029F4C0();                     /* extern */
M2C_UNK func_0029F868();             /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920();                         /* extern */
s32 func_002BAB50(); /* extern */
u64 func_002CC818();                     /* extern */
M2C_UNK func_004C7374();        /* extern */
extern s32 D_0055CE88;
extern u8 D_0055E018;
extern s32 D_0055E028;
extern s32 D_0055E530;

s32 func_002C1AB0(void *arg0, void *arg1) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_21;
    s32 temp_21_2;
    s32 var_2;
    s64 temp_4;
    s64 temp_6;
    u16 temp_2_3;
    u16 temp_2_4;
    u32 temp_20;
    u64 temp_2_7;
    u64 temp_4_3;
    u8 temp_19;
    u8 temp_2_5;
    u8 temp_2_6;
    u8 temp_4_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_4_2;
    void *var_16;
    void *var_17;
    void *var_19;
    void *var_22;

    var_22 = NULL;
    if (M2C_FIELD(arg0, u8 *, 0x3D) == 2) {
        temp_4 = 0xF000 << 0x14;
        temp_21 = (((M2C_FIELD(arg0, u64 *, 0x90) & temp_4) ^ temp_4) == 0) ? 4 : 8;
        temp_21_2 = (M2C_FIELD(arg0, u16 *, 0x8A) & 2) ? (temp_21 + 0xC) : temp_21;
        temp_20 = temp_21_2 + 0x28;
        if (arg1 != NULL) {
            func_0029F868(arg1, 4);
        }
        temp_16 = func_002A48C8();
        var_17 = func_002997C8(0x100);
        func_002A4920(temp_16);
        if (var_17 == NULL) {
            var_17 = func_0029F440(1, 1);
        } else {
            M2C_FIELD(var_17, s16 *, 0x10) = 1;
            M2C_FIELD(var_17, void **, 8) = (void *) (var_17 + 0x20);
            M2C_FIELD(var_17, s16 *, 0x12) = 2;
            M2C_FIELD(var_17, s32 *, 0) = 0;
            M2C_FIELD(var_17, s32 *, 4) = 0;
            M2C_FIELD(var_17, s32 *, 0x1C) = 0;
        }
        if (var_17 != NULL) {
            if (temp_20 >= 0xE1U) {
                temp_16_2 = func_002A48C8();
                temp_2 = func_002997C8(0x800);
                M2C_FIELD(var_17, void **, 0x20) = temp_2;
                if (temp_2 == NULL) {
                    func_0029F4C0(1);
                    M2C_FIELD(var_17, void **, 0x20) = func_002997C8(0x800);
                }
                func_002A4920(temp_16_2);
                temp_4_2 = M2C_FIELD(var_17, void **, 0x20);
                if (temp_4_2 != NULL) {
                    M2C_FIELD(var_17, void **, 8) = temp_4_2;
                    M2C_FIELD(var_17, s32 *, 0x2C) = 0x800;
                    M2C_FIELD(var_17, u16 *, 0x12) = (u16) (M2C_FIELD(var_17, u16 *, 0x12) | 9);
                    M2C_FIELD(var_17, s32 *, 0x24) = 0;
                    M2C_FIELD(var_17, s32 *, 0x28) = 0;
                    M2C_FIELD(var_17, void **, 0x38) = var_17;
                    M2C_FIELD(var_17, void **, 0x34) = var_17;
                }
                if (!(M2C_FIELD(var_17, u16 *, 0x12) & 1)) {
                    func_0029F868(var_17);
                    var_17 = NULL;
                }
            }
            if (var_17 == NULL) {
                goto block_17;
            }
            M2C_FIELD(var_17, u32 *, 0x18) = temp_20;
            temp_2_2 = M2C_FIELD(var_17, void **, 8) + D_0055CE88;
            M2C_FIELD(var_17, u32 *, 0xC) = temp_20;
            M2C_FIELD(var_17, s32 *, 0x14) = 0;
            M2C_FIELD(var_17, void **, 8) = temp_2_2;
            func_004C7374(temp_2_2, 0, temp_20);
            var_16 = NULL;
            if (M2C_FIELD(arg0, u8 *, 0x3D) == 2) {
                var_22 = M2C_FIELD(var_17, void **, 8);
                M2C_FIELD(var_22, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0x40));
                var_16 = var_22 + 0x14;
                M2C_FIELD(var_22, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0x5C));
                M2C_FIELD(var_22, s8 *, 9) = 6;
                temp_2_3 = M2C_FIELD(arg0, u16 *, 0x3E);
                M2C_FIELD(var_16, s8 *, 2) = (s8) temp_2_3;
                M2C_FIELD(var_16, s8 *, 3) = (s8) ((u64) temp_2_3 >> 8);
                temp_2_4 = M2C_FIELD(arg0, u16 *, 0x5A);
                M2C_FIELD(var_22, s8 *, 0x14) = (s8) temp_2_4;
                M2C_FIELD(var_16, s8 *, 1) = (s8) ((u64) temp_2_4 >> 8);
            }
            var_19 = var_16 + 0x18;
            M2C_FIELD(var_16, M2C_UNK *, 4) = M2C_UNALIGNED32(func_0029DFD0(M2C_FIELD(arg0, s32 *, 0x78)));
            M2C_FIELD(var_16, M2C_UNK *, 8) = M2C_UNALIGNED32(func_0029DFD0(M2C_FIELD(arg0, s32 *, 0x74) + 1));
            M2C_FIELD(var_16, s8 *, 0xD) = 0x12;
            M2C_FIELD(var_16, u8 *, 0xC) = (u8) ((M2C_FIELD(var_16, u8 *, 0xC) & 0xF) | ((temp_21_2 * 4) + 0x50));
            temp_2_5 = func_00296AA0(M2C_FIELD(arg0, u16 *, 0x28));
            M2C_FIELD(var_16, s8 *, 0xF) = (s8) (temp_2_5 >> 8);
            M2C_FIELD(var_16, s8 *, 0x14) = 2;
            temp_6 = 0xF000 << 0x14;
            M2C_FIELD(var_16, s8 *, 0x15) = 4;
            M2C_FIELD(var_16, u8 *, 0xE) = temp_2_5;
            M2C_FIELD(var_16, s8 *, 0x16) = (s8) ((u16) M2C_FIELD(arg0, u16 *, 0x92) >> 8);
            M2C_FIELD(var_16, u8 *, 0x17) = (u8) M2C_FIELD(arg0, u16 *, 0x92);
            temp_4_3 = M2C_FIELD(arg0, u64 *, 0x90);
            if ((temp_4_3 & temp_6) != temp_6) {
                var_19 = var_16 + 0x1C;
                M2C_FIELD(var_16, s32 *, 0x18) = func_0029DFD0(((temp_4_3 >> 0x20) & 0xFF & 0xF) | 0x01030300, 2, temp_6);
            }
            if (M2C_FIELD(arg0, u16 *, 0x8A) & 2) {
                M2C_FIELD(var_19, s32 *, 0) = func_0029DFD0(0x0101080A);
                M2C_FIELD(var_19, s32 *, 4) = func_0029DFD0(D_0055E530);
                M2C_FIELD(var_19, s32 *, 8) = func_0029DFD0(M2C_FIELD(arg0, s32 *, 0x38));
            }
            temp_19 = M2C_FIELD(arg0, u8 *, 0x3D);
            var_2 = 0x6A;
            if (temp_19 == 2) {
                temp_2_6 = func_00296AA0((temp_20 - 0x14) & 0xFFFF);
                M2C_FIELD(var_22, u8 *, 2) = temp_2_6;
                M2C_FIELD(var_22, s8 *, 3) = (s8) (temp_2_6 >> 8);
                M2C_FIELD(var_16, s8 *, 0x10) = 0;
                M2C_FIELD(var_16, s8 *, 0x11) = 0;
                temp_2_7 = func_002CC818(var_17, temp_20);
                M2C_FIELD(var_16, s8 *, 0x10) = (s8) temp_2_7;
                M2C_FIELD(var_16, s8 *, 0x11) = (s8) (temp_2_7 >> 8);
                temp_4_4 = M2C_FIELD(arg0, u8 *, 0x3D);
                var_2 = 0x6A;
                if (temp_4_4 == temp_19) {
                    M2C_FIELD(var_22, u8 *, 2) = (u8) temp_20;
                    M2C_FIELD(var_22, s8 *, 3) = (s8) (temp_20 >> 8);
                    M2C_FIELD(var_22, u8 *, 8) = (u8) D_0055E018;
                    var_2 = 0x6A;
                    if (M2C_FIELD(arg0, u8 *, 0x3D) == temp_4_4) {
                        var_2 = func_002BAB50(var_17, M2C_FIELD(arg0, s32 *, 0x8C), arg0 + 0x10, (D_0055E028 == 0) ? 0 : 0x400, 0);
                    }
                }
            }
            /* Duplicate return node #28. Try simplifying control flow for better match */
            return var_2;
        }
block_17:
        return 0x69;
    }
    var_2 = 0x6A;
    if (arg1 != NULL) {
        func_0029F868(arg1);
        return 0x6A;
    }
    return var_2;
}
