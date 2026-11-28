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
M2C_UNK *func_00505F60();                /* extern */
s16 func_0050C320();                       /* extern */
M2C_UNK func_0050C338();      /* extern */
s32 func_0050C388();                     /* extern */
M2C_UNK func_0050FFB0(); /* extern */

void func_0050D908(void *arg0, void *arg1, u16 arg2) {
    M2C_UNK sp2;
    M2C_UNK sp4;
    M2C_UNK sp10;
    M2C_UNK *temp_2;
    s32 temp_4;
    u8 temp_3;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x108);
    if (temp_4 & 1) {
        if (temp_4 & 4) {
            goto block_20;
        }
        if (arg1 != NULL) {
            if (M2C_FIELD(arg1, s32 *, 8) & 0x10) {
                goto block_20;
            }
            goto block_8;
        }
        goto block_8;
    }
block_8:
    temp_3 = M2C_FIELD(arg0, u8 *, 0x1C6);
    switch (temp_3) {                               /* irregular */
    case 3:
        if (!(temp_4 & 2) || ((u16) M2C_FIELD(arg0, u16 *, 0x1B8) >= arg2)) {
            if (arg2 == 0) {
                func_0050C388(arg0, 0U);
            } else {
                temp_2 = func_00505F60(arg0, arg2);
                M2C_FIELD(arg0, M2C_UNK **, 0x228) = temp_2;
                M2C_FIELD(arg0, s32 *, 0x10C) = (s32) (M2C_FIELD(arg0, s32 *, 0x10C) | 0x2000);
                func_0050C338(arg0, temp_2, arg2);
                M2C_FIELD(arg0, u16 *, 0x1BA) = arg2;
block_21:
                if (func_0050C388(arg0, 0U) == 0) {
                    func_0050FFB0(arg0, arg1, M2C_FIELD(arg0, M2C_UNK **, 0x228), M2C_FIELD(arg0, u16 *, 0x1BA), arg0 + 0x22C);
                }
            }
        } else {
block_20:
            func_0050C388(arg0, arg2);
        }
        break;
    case 2:
        if (arg2 == 6) {
            func_0050C338(arg0, m2c_sp, 6U);
            M2C_FIELD(arg0, u16 *, 0x1BA) = 1U;
            M2C_FIELD(arg0, s16 *, 0x22E) = func_0050C320(m2c_sp);
            M2C_FIELD(arg0, s16 *, 0x230) = func_0050C320(&sp2);
            M2C_FIELD(arg0, s16 *, 0x232) = func_0050C320(&sp4);
            goto block_21;
        }
        goto block_20;
    case 0:
        if (arg2 == 2) {
            func_0050C338(arg0, &sp10, 2U);
            M2C_FIELD(arg0, u16 *, 0x1BA) = 1U;
            M2C_FIELD(arg0, s16 *, 0x234) = func_0050C320(&sp10);
            goto block_21;
        }
        goto block_20;
    }
}
