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

M2C_UNK func_001A68E8();                      /* extern */
M2C_UNK func_001A8110();              /* extern */
s32 func_001B0F38();                /* extern */
s32 func_001B0F70();                   /* extern */
extern M2C_UNK func_0037EE80;
extern M2C_UNK func_0037EF20;

void ovl_netgui_a_func_001A6968(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;
    u16 *temp_18;
    u8 temp_3;

    switch (arg0) {                                 /* irregular */
    default:
        if (arg1 == 0) {
            temp_18 = M2C_FIELD(arg2, u16 **, 0x14);
            var_16 = 0xC;
            if ((s32) *temp_18 > 0xC) {
loop_16:
                temp_3 = *(M2C_FIELD(arg2, u16 **, 0x14) + var_16);
                var_16 += 1;
                *M2C_FIELD(M2C_FIELD(arg2, void **, 0x18), u8 **, 0xC) = temp_3;
                func_001A68E8(M2C_FIELD(arg2, void **, 0x18));
                if (var_16 < (s32) *temp_18) {
                    goto loop_16;
                }
            }
            M2C_FIELD(arg2, s32 *, 8) = 0;
        } else {
            if ((u32) (M2C_FIELD(arg2, s32 *, 8) + arg1) >= 0x141U) {
                func_001A8110(&func_0037EE80 + 0x48);
            }
            temp_2 = func_001B0F38(M2C_FIELD(arg2, s32 *, 0), M2C_FIELD(arg2, u16 **, 0x14) + M2C_FIELD(arg2, s32 *, 8), arg1 & 0xFFFF);
            if (temp_2 < 0) {
                func_001A8110(&func_0037EE80 + 0x70);
            }
            M2C_FIELD(arg2, s32 *, 8) = (s32) (M2C_FIELD(arg2, s32 *, 8) + temp_2);
        }
        return;
    case 3:
        temp_2_2 = func_001B0F70(M2C_FIELD(arg2, s32 *, 0), M2C_FIELD(arg2, s32 *, 0x10), M2C_FIELD(arg2, s32 *, 4) & 0xFFFF);
        if (temp_2_2 >= 0) {
            M2C_FIELD(arg2, s32 *, 0x10) = (s32) (M2C_FIELD(arg2, s32 *, 0x10) + temp_2_2);
            M2C_FIELD(arg2, s32 *, 4) = (s32) (M2C_FIELD(arg2, s32 *, 4) - temp_2_2);
        } else {
            func_001A8110(&func_0037EE80 + 0x88, temp_2_2);
block_27:
            M2C_FIELD(arg2, s32 *, 0xC) = 0;
        }
        break;
    case 4:
        if (M2C_FIELD(arg2, s32 *, 4) != 0) {
            func_001A8110(&func_0037EF20, M2C_FIELD(arg2, s32 *, 4));
        }
        goto block_27;
    }
}
