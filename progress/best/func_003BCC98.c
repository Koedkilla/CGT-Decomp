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

M2C_UNK func_002F0918(void *, u8);                  /* extern */
M2C_UNK func_002F0A80(void *);                      /* extern */
M2C_UNK func_003E6A70(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_003EA670(void *, M2C_UNK);             /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, s32);           /* extern */
s32 func_00406EB0(s32, void *);                     /* extern */
M2C_UNK func_004123C0(s32, u8, void *);             /* extern */
M2C_UNK func_00412690(s32, u8, void *, void *, M2C_UNK); /* extern */
M2C_UNK func_004BF1E0(void *, void *, M2C_UNK, void *, s128, s128); /* extern */
extern void *D_0055F930;
extern s32 D_0055F97C;
extern void *D_00563E48;
extern s32 D_00563F88;
extern M2C_UNK D_0065E980;

void func_003BCC98(void *arg0) {
    s128 sp10;
    s128 sp20;
    s128 sp30;
    M2C_UNK (*temp_8_2)(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK);
    s128 temp_2_2;
    s128 temp_2_3;
    s128 temp_3_2;
    s128 temp_8;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_19;
    s32 var_20;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *temp_5;
    void *temp_7;
    void *var_18;

    if ((M2C_FIELD(arg0, s32 *, 0x44) != 0) || (M2C_FIELD(arg0, void **, 0x40) != NULL)) {
        func_00412690(M2C_FIELD(D_00563E48, s32 *, 0x28), M2C_FIELD(&D_0065E980, u8 *, 0x4BC), arg0 + 0x48, arg0 + 0x58, 0);
        func_004123C0(M2C_FIELD(D_00563E48, s32 *, 0x28), M2C_FIELD(&D_0065E980, u8 *, 0x4BC), arg0 + 0x70);
        temp_4 = M2C_FIELD(arg0, void **, 0x40);
        if (temp_4 == NULL) {
            var_18 = M2C_FIELD(&D_0065E980, void **, 0x4C0);
            temp_2 = M2C_FIELD(var_18, void **, 0x1C4);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32), 0x64)(var_18 + M2C_FIELD(temp_2, s16 *, 0x60), M2C_FIELD(arg0, s32 *, 0x44));
        } else {
            var_18 = temp_4;
            func_002F0A80(temp_4);
            func_002F0918(M2C_FIELD(arg0, void **, 0x40), M2C_FIELD(&D_0065E980, u8 *, 0x4BC));
        }
        temp_3 = var_18 + 0x178;
        M2C_FIELD(var_18, s32 *, 0x178) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
        M2C_FIELD(temp_3, s16 *, 0xA) = 1;
        M2C_FIELD(temp_3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x84);
        func_003EA670(D_0055F930, 1);
        temp_6 = M2C_FIELD(D_0055F930, s32 *, 0x190);
        var_20 = temp_6;
        if (temp_6 != 1) {
            M2C_FIELD(D_0055F930, s32 *, 0x190) = 1;
            func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0, 1);
        } else {
            var_20 = 1;
        }
        temp_6_2 = M2C_FIELD(D_0055F930, s32 *, 0x1A0);
        var_19 = temp_6_2;
        if (temp_6_2 != 1) {
            M2C_FIELD(D_0055F930, s32 *, 0x1A0) = 1;
            func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 4, 1);
        } else {
            var_19 = 1;
        }
        if (M2C_FIELD(D_0055F930, s32 *, 0x240) != 1) {
            M2C_FIELD(D_0055F930, s32 *, 0x240) = 1;
            func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0x2C, 1);
        }
        temp_7 = M2C_FIELD(D_0055F930, void **, 0x2C0);
        temp_8 = M2C_FIELD(temp_7, s128 *, 0);
        temp_2_2 = M2C_FIELD(temp_7, s128 *, 0x10);
        sp10 = temp_2_2;
        temp_3_2 = M2C_FIELD(temp_7, s128 *, 0x20);
        sp20 = temp_3_2;
        temp_2_3 = M2C_FIELD(temp_7, s128 *, 0x30);
        sp30 = temp_2_3;
        M2C_FIELD(var_18, s128 *, 0x20) = temp_8;
        M2C_FIELD(var_18, s128 *, 0x30) = temp_2_2;
        M2C_FIELD(var_18, s128 *, 0x40) = temp_3_2;
        M2C_FIELD(var_18, s128 *, 0x50) = temp_2_3;
        func_004BF1E0(var_18 + 0x20, var_18 + 0x60, 0, temp_7, temp_8, temp_8);
        temp_5 = M2C_FIELD(var_18, void **, 0x1C4);
        M2C_FIELD(var_18, s32 *, 0) = (s32) (M2C_FIELD(var_18, s32 *, 0) & 0xFFFFFFFD);
        M2C_FIELD(var_18, u16 *, 0x182) = (u16) (M2C_FIELD(var_18, u16 *, 0x182) | 0x800);
        temp_16 = var_18 + M2C_FIELD(temp_5, s16 *, 0x70);
        temp_8_2 = M2C_FIELD((temp_5 + 0x70), M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK), 4);
        temp_8_2(temp_16, func_00406EB0(D_0055F97C, temp_5), 0, 0, temp_8_2);
        M2C_FIELD(var_18, s32 *, 0xCC) = 0;
        M2C_FIELD(var_18, u16 *, 0x182) = (u16) (M2C_FIELD(var_18, u16 *, 0x182) & 0xF7FF);
        temp_3_3 = D_0055F930;
        if (M2C_FIELD(temp_3_3, s32 *, 0x190) != var_20) {
            M2C_FIELD(temp_3_3, s32 *, 0x190) = var_20;
            func_003ED8D8(M2C_FIELD(temp_3_3, s32 *, 0x14), 0, var_20);
        }
        if (M2C_FIELD(temp_3_3, s32 *, 0x1A0) != var_19) {
            M2C_FIELD(temp_3_3, s32 *, 0x1A0) = var_19;
            func_003ED8D8(M2C_FIELD(temp_3_3, s32 *, 0x14), 4, var_19);
        }
        temp_3_4 = D_0055F930;
        if (M2C_FIELD(temp_3_4, s32 *, 0x240) != 0) {
            M2C_FIELD(temp_3_4, s32 *, 0x240) = 0;
            func_003ED8D8(M2C_FIELD(temp_3_4, s32 *, 0x14), 0x2C, 0);
        }
        if (M2C_FIELD(temp_3_4, s32 *, 0x190) != 0) {
            M2C_FIELD(temp_3_4, s32 *, 0x190) = 0;
            func_003ED8D8(M2C_FIELD(temp_3_4, s32 *, 0x14), 0, 0);
        }
        if (M2C_FIELD(D_0055F930, s32 *, 0x1A0) != 0) {
            M2C_FIELD(D_0055F930, s32 *, 0x1A0) = 0;
            func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 4, 0);
        }
        func_003E6A70(D_00563F88, 3, 0);
    }
}
