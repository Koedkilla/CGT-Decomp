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
M2C_UNK func_0029F868();                      /* extern */
M2C_UNK func_002A0068();                 /* extern */
M2C_UNK func_002A05C0(); /* extern */
M2C_UNK func_002A0960();                   /* extern */
u32 func_002A0A10();                             /* extern */
M2C_UNK func_002B7058(); /* extern */
s32 func_002C5E68();         /* extern */
void *func_002C7690();           /* extern */
s32 func_002CC430();       /* extern */
M2C_UNK func_004CC238();          /* extern */
extern M2C_UNK D_0055E710;
extern M2C_UNK D_005FE130;

void func_002C5A48(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7) {
    M2C_UNK sp4;
    s8 sp10;
    s8 sp11;
    s16 sp12;
    M2C_UNK sp14;
    s32 sp20;
    s64 sp108;
    s64 sp110;
    s64 sp118;
    s64 sp120;
    s64 sp128;
    s64 sp130;
    s64 sp138;
    s32 temp_3;
    s32 temp_5;
    u32 temp_2_2;
    void *temp_22;
    void *temp_2;
    void *temp_4;
    void *var_19;
    void *var_20;

    sp108 = arg1;
    var_20 = arg0;
    sp110 = arg2;
    sp118 = arg3;
    sp120 = arg4;
    sp128 = arg5;
    sp130 = arg6;
    sp138 = arg7;
    M2C_FIELD(&D_0055E710, s64 *, 0) = (s64) (M2C_FIELD(&D_0055E710, s64 *, 0) + 1);
    temp_22 = M2C_FIELD(var_20, void **, 8);
    if ((u32) M2C_FIELD(var_20, u32 *, 0xC) < (u32) ((s32) sp108 + 8)) {
        temp_2 = func_002C7690((s32) sp108, 8, &sp20);
        if (temp_2 != NULL) {
            if ((u32) M2C_FIELD(temp_2, u32 *, 0xC) >= (u32) (sp20 + 8)) {

            } else {
                func_002A0960(&D_005FE130);
            }
            var_19 = M2C_FIELD(temp_2, s32 *, 8) + sp20;
        } else {
            var_19 = NULL;
            var_20 = NULL;
        }
    } else {
        var_19 = temp_22 + (s32) sp108;
    }
    if (var_19 != NULL) {
        if ((((s64) M2C_FIELD(var_19, u8 *, 3) << 8) | M2C_FIELD(var_19, u8 *, 2)) & 0xFFFF) {
            temp_2_2 = func_002A0A10((((s64) M2C_FIELD(var_19, u8 *, 5) << 8) | M2C_FIELD(var_19, u8 *, 4)) & 0xFFFF);
            temp_5 = (s32) sp108 + temp_2_2;
            temp_3 = (((s64) M2C_FIELD(temp_22, u8 *, 3) << 8) | M2C_FIELD(temp_22, u8 *, 2)) & 0xFFFF;
            if (temp_3 != temp_5) {
                if ((temp_3 < temp_5) || (temp_2_2 < 8U)) {
                    M2C_FIELD(&D_0055E710, s64 *, 0x18) = (s64) (M2C_FIELD(&D_0055E710, s64 *, 0x18) + 1);
                    goto block_26;
                }
                func_002A0068(var_20, temp_5 - temp_3);
                goto block_19;
            }
block_19:
            if (((((s64) M2C_FIELD(var_19, u8 *, 7) << 8) | M2C_FIELD(var_19, u8 *, 6)) & 0xFFFF) && (func_002CC430(var_20, 0x11, (s32) sp108, temp_2_2) != 0)) {
                M2C_FIELD(&D_0055E710, s64 *, 0x10) = (s64) (M2C_FIELD(&D_0055E710, s64 *, 0x10) + 1);
                func_0029F868(var_20);
            } else {
                func_004CC238(m2c_sp, 0x10);
                func_002A05C0(temp_22 + 0xC, &sp4, 4, 0x10, 2);
                func_004CC238(&sp10, 0x10, (((s64) M2C_FIELD(var_19, u8 *, 1) << 8) | M2C_FIELD(var_19, u8 *, 0)) & 0xFFFF);
                sp11 = 2;
                sp10 = 0x10;
                func_002A05C0(temp_22 + 0x10, &sp14, 4);
                sp12 = (((s64) M2C_FIELD(var_19, u8 *, 3) << 8) | M2C_FIELD(var_19, u8 *, 2)) & 0xFFFF;
                if (func_002C5E68(m2c_sp, &sp10, var_20, (s32) sp108) == 0) {
                    if (M2C_FIELD(var_20, u16 *, 0x12) & 0x300) {
                        M2C_FIELD(&D_0055E710, s64 *, 0x28) = (s64) (M2C_FIELD(&D_0055E710, s64 *, 0x28) + 1);
                    } else {
                        temp_4 = var_20;
                        M2C_FIELD(&D_0055E710, s64 *, 0x20) = (s64) (M2C_FIELD(&D_0055E710, s64 *, 0x20) + 1);
                        var_20 = NULL;
                        func_002B7058(temp_4, 3, 3, 0, 0);
                    }
                }
                goto block_26;
            }
        } else {
block_26:
            if (var_20 != NULL) {
                func_0029F868(var_20);
            }
        }
    } else {
        M2C_FIELD(&D_0055E710, s64 *, 8) = (s64) (M2C_FIELD(&D_0055E710, s64 *, 8) + 1);
    }
}
