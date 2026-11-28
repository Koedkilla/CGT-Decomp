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

s32 func_001FAE48();                          /* extern */
s32 func_004813B0();                    /* extern */
M2C_UNK func_004819C0();       /* extern */
M2C_UNK func_004819D8();                /* extern */
M2C_UNK ovl_netgui_a_func_00166578(); /* extern */
extern void *D_0055F988;

void func_001FEE38(void *arg0) {
    M2C_UNK var_18;
    s32 temp_16;
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    u32 temp_2;

    if (!(M2C_FIELD(arg0, s32 *, 0x978) & 0x7FFFFFFD) && !(((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x25) & 0xFF & 1)) {
        if (func_001FAE48() == 2) {
            temp_4 = M2C_FIELD(arg0, s32 *, 0xE64);
            var_2 = 0;
            if (temp_4 != 0) {
                temp_2 = M2C_FIELD(D_0055F988, u32 *, 0x14);
                if (temp_2 == 0) {
                    var_2 = 0;
                } else {
                    var_2 = (u32) (temp_2 - temp_4) < 0x6A4U;
                }
            }
            if ((var_2 == 0) && ((u32) M2C_FIELD(arg0, u32 *, 0x96C) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14))) {
                temp_3 = M2C_FIELD(arg0, s32 *, 0xD4C);
                if (temp_3 != 1) {
                    var_18 = 0x43;
                    if (temp_3 >= 2) {
                        if (temp_3 != 2) {
                            goto block_14;
                        }
                    } else {
                        goto block_14;
                    }
                } else {
                    var_18 = 0x44;
block_14:
                    temp_16 = M2C_FIELD(arg0, s32 *, 0x1060);
                    func_004819C0(temp_16, &D_0055F988, 0x3E4CCCCD);
                    func_004819D8(temp_16, 0x3E4CCCCD);
                    if (func_004813B0(temp_16, var_18) != 0) {
                        M2C_FIELD(arg0, u64 *, 0x1378) = (u64) (M2C_FIELD(arg0, u64 *, 0x1378) | (0x8000 << 0x27));
                        if (func_001FAE48(arg0) != 2) {
                            ovl_netgui_a_func_00166578(arg0, 3, 1);
                        }
                        M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x400000);
                        M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) & ((((((0xFFF7 << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) & ((((((0xFFEF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
                        M2C_FIELD(arg0, u32 *, 0x96C) = (u32) (M2C_FIELD(D_0055F988, u32 *, 0x14) + 0x3E8);
                    }
                }
            }
        }
    }
}
