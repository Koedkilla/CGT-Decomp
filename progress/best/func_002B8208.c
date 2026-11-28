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

s32 func_002A0A10();                             /* extern */
void *func_002AFE70();            /* extern */
M2C_UNK func_002AFFE0();  /* extern */
s32 func_002B04E8(); /* extern */
s32 func_002B1150();             /* extern */
extern void *D_0055DDC8;
extern M2C_UNK D_0055DDD0;
extern u64 D_0055DE00;
extern s32 D_0055E030;
extern M2C_UNK func_002B8490;

void func_002B8208(void *arg0, s32 arg1) {
    s32 sp0;
    void *sp8;
    s64 temp_5;
    s64 temp_6;
    s64 temp_7;
    s64 temp_8;
    u16 var_17;
    u32 var_4;
    u64 temp_3;
    u64 temp_3_2;
    u64 temp_3_3;
    u64 var_3_2;
    void *var_16;
    void *var_16_2;
    void *var_20;
    void *var_2;
    void *var_3;

    sp0 = arg1;
    var_17 = func_002A0A10(M2C_FIELD(arg0, u16 *, 6)) & 0xFFFF;
    var_16 = func_002AFE70(&D_0055DDD0, 1);
    if (var_16 != NULL) {
        var_20 = &func_002B8490 + 8;
        if (!(M2C_FIELD(var_16, s32 *, 0x34) & 4)) {
            if (func_002B04E8(1, &D_0055DDD0, M2C_FIELD(var_16, s32 *, 0x30), 0, 0x16, &sp8) != 0) {
                func_002AFFE0(var_16);
                func_002AFFE0(sp8);
                return;
            }
            var_3 = var_16 + 0x58;
            var_20 = &func_002B8490 + 8;
            var_2 = sp8 + 0x58;
            do {
                temp_7 = M2C_FIELD(var_3, s64 *, 0x10);
                temp_8 = M2C_FIELD(var_3, s64 *, 0x18);
                M2C_FIELD(var_2, s64 *, 0) = (s64) M2C_FIELD(var_3, s64 *, 0);
                M2C_FIELD(var_2, s64 *, 8) = (s64) M2C_FIELD(var_3, s64 *, 8);
                M2C_FIELD(var_2, s64 *, 0x10) = temp_7;
                M2C_FIELD(var_2, s64 *, 0x18) = temp_8;
                var_3 += 0x20;
                var_2 += 0x20;
            } while (var_3 != (var_16 + 0x98));
            temp_5 = M2C_FIELD(var_3, s64 *, 0);
            temp_6 = M2C_FIELD(var_3, s64 *, 8);
            M2C_FIELD(var_2, s64 *, 0) = temp_5;
            M2C_FIELD(var_2, s64 *, 8) = temp_6;
            func_002AFFE0(var_16, temp_5, temp_6, temp_7, temp_8);
            var_16 = sp8;
            goto block_8;
        }
block_8:
        if (func_002B1150(var_16, var_20, D_0055E030) != 0) {
            func_002AFFE0(var_16);
            return;
        }
        if (var_17 == 0) {
            var_17 = M2C_FIELD(arg0, u16 *, 0xA);
            temp_3 = M2C_FIELD(var_16, u64 *, 0x60);
            if ((temp_3 < var_17) && (temp_3 != 0)) {
                var_17 -= (M2C_FIELD(arg0, u8 *, 8) & 0xF) * 4;
            }
            if (var_17 == 0) {
                var_17 = (u16) temp_3;
                var_3_2 = D_0055DE00;
                if (var_17 == 0) {
                    var_17 = (u16) M2C_FIELD(M2C_FIELD(var_16, void **, 0x48), u64 *, 0x40);
                    goto block_17;
                }
            } else {
block_17:
                var_3_2 = D_0055DE00;
            }
            if (var_3_2 < var_17) {
                var_17 = (u16) var_3_2;
            } else {
                var_4 = 1;
loop_22:
                if (var_4 < 0xEU) {
                    temp_3_2 = (&D_0055DE00)[var_4];
                    var_4 += 1;
                    if (temp_3_2 < var_17) {
                        var_17 = (u16) temp_3_2;
                    } else {
                        goto loop_22;
                    }
                }
            }
        }
        if (!(M2C_FIELD(var_16, s64 *, 0x58) & 1)) {
            if ((var_17 < 0x128U) || ((u64) M2C_FIELD(M2C_FIELD(var_16, void **, 0x48), u64 *, 0x40) < var_17)) {
                M2C_FIELD(var_16, s64 *, 0x58) = (s64) (M2C_FIELD(var_16, s64 *, 0x58) | 1);
            } else {
                temp_3_3 = M2C_FIELD(var_16, u64 *, 0x60);
                if ((var_17 < temp_3_3) || (temp_3_3 == 0)) {
                    M2C_FIELD(var_16, u64 *, 0x60) = (u64) var_17;
                }
            }
        }
        if (var_16 != NULL) {
            func_002AFFE0(var_16, M2C_FIELD(var_16, s64 *, 0x58));
        }
        var_16_2 = D_0055DDC8;
        if (var_16_2 != NULL) {
            do {
                M2C_FIELD(var_16_2, M2C_UNK (**)(s32), 8)(sp0 & (0xFFFF0000U >> 0x20));
                var_16_2 = M2C_FIELD(var_16_2, void **, 0);
            } while (var_16_2 != NULL);
        }
    }
}
