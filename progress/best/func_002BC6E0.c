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

u8 func_00296AA0();                          /* extern */
void *func_0029FAB0(); /* extern */
void *func_002A01F0();               /* extern */
M2C_UNK func_002C9040();   /* extern */
u64 func_002CC818();                     /* extern */

void func_002BC6E0(s32 arg0, s32 arg1, s32 arg2) {
    u32 temp_3;
    u64 temp_2_3;
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_5;
    void *temp_16;
    void *var_17;

    var_17 = func_0029FAB0(arg1, 0, 0x3B9ACA00, 1);
    if (var_17 != NULL) {
        if ((M2C_FIELD(var_17, u16 *, 0x12) & 1) || ((u32) M2C_FIELD(var_17, u32 *, 0xC) < 0x14U)) {
            var_17 = func_002A01F0(var_17, 0x14);
        }
        if (var_17 != NULL) {
            temp_16 = M2C_FIELD(var_17, void **, 8);
            temp_2 = func_00296AA0((((s64) M2C_FIELD(temp_16, u8 *, 3) << 8) | M2C_FIELD(temp_16, u8 *, 2)) & 0xFFFF);
            temp_5 = M2C_FIELD(temp_16, u8 *, 6);
            M2C_FIELD(temp_16, u8 *, 3) = (u8) (temp_2 >> 8);
            M2C_FIELD(temp_16, u8 *, 2) = temp_2;
            temp_2_2 = func_00296AA0((((s64) M2C_FIELD(temp_16, u8 *, 7) << 8) | temp_5) & 0xFFFF, temp_5);
            temp_3 = temp_2_2 >> 8;
            M2C_FIELD(temp_16, s8 *, 0xA) = 0;
            M2C_FIELD(temp_16, s8 *, 0xB) = 0;
            M2C_FIELD(temp_16, u8 *, 7) = (u8) temp_3;
            M2C_FIELD(temp_16, u8 *, 6) = temp_2_2;
            temp_2_3 = func_002CC818(var_17, (M2C_FIELD(temp_16, u8 *, 0) & 0xF) * 4);
            M2C_FIELD(temp_16, s8 *, 0xB) = (s8) (temp_2_3 >> 8);
            M2C_FIELD(temp_16, s8 *, 0xA) = (s8) temp_2_3;
            func_002C9040(arg0, var_17, arg2, 0);
        }
    }
}
