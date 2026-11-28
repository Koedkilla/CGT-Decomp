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
u8 func_00296AA0();                 /* extern */
void *func_0029F628();              /* extern */
M2C_UNK func_002A05C0();             /* extern */
M2C_UNK func_004CC238();                 /* extern */

void func_002B4080(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_5;
    u8 temp_2_2;
    u8 temp_2_3;
    u8 temp_6;
    void *temp_16;
    void *temp_2;

    temp_2 = func_0029F628(1, 1);
    if (temp_2 != NULL) {
        temp_5 = (M2C_FIELD(arg0, u8 *, 0x39) * 2) + 0x10;
        M2C_FIELD(temp_2, s32 *, 0xC) = temp_5;
        M2C_FIELD(temp_2, s32 *, 0x18) = temp_5;
        temp_16 = M2C_FIELD(temp_2, void **, 8) + ((0xE0 - temp_5) & 0xFFFFFFF8);
        M2C_FIELD(temp_2, void **, 8) = temp_16;
        func_004CC238(temp_16, temp_5);
        temp_2_2 = func_00296AA0(0x800);
        M2C_FIELD(temp_16, u8 *, 2) = temp_2_2;
        M2C_FIELD(temp_16, s8 *, 3) = (s8) (temp_2_2 >> 8);
        M2C_FIELD(temp_16, u8 *, 5) = 4U;
        M2C_FIELD(temp_16, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0x39);
        temp_2_3 = func_00296AA0(1, 4);
        M2C_FIELD(temp_16, s8 *, 7) = (s8) (temp_2_3 >> 8);
        M2C_FIELD(temp_16, u8 *, 6) = temp_2_3;
        func_002A05C0(arg3, temp_16 + 8, M2C_FIELD(temp_16, u8 *, 4));
        func_002A05C0(arg1, temp_16 + (M2C_FIELD(temp_16, u8 *, 4) + 8), M2C_FIELD(temp_16, u8 *, 5));
        temp_6 = M2C_FIELD(temp_16, u8 *, 5);
        func_002A05C0(arg2, temp_16 + temp_6 + ((M2C_FIELD(temp_16, u8 *, 4) * 2) + 8), temp_6);
        M2C_FIELD(temp_2, u16 *, 0x12) = (u16) (M2C_FIELD(temp_2, u16 *, 0x12) | 0x100);
        M2C_FIELD(arg0, M2C_UNK (**)(void *, void *, void *, M2C_UNK, s32, s32), 0xC0)(arg0, temp_2, m2c_sp, 0, 2, 0x1C);
    }
}
