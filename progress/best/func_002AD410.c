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

s32 func_0029DFD0();                             /* extern */
M2C_UNK func_002A06C0();     /* extern */
M2C_UNK func_002A90E8();                      /* extern */
M2C_UNK func_002AA8C8();                      /* extern */
M2C_UNK func_002AB858();                      /* extern */
M2C_UNK func_002AC0D0();                      /* extern */
M2C_UNK func_002ACB48();                      /* extern */
M2C_UNK func_004C7E28(); /* extern */

s32 func_002AD410(void *arg0, s32 arg1, void *arg2) {
    s32 temp_2;
    s32 temp_3;
    s32 temp_7;
    s32 var_2;
    void *var_4;
    void *var_5;

    if (arg1 != 0xC014697B) {
        if (arg1 <= 0xC014697B) {
            switch (arg1) {                         /* irregular */
            case 0x8C6C697A:
                M2C_FIELD(arg0, s32 *, 0x298) = (s32) M2C_FIELD(arg2, s32 *, 0x10);
                M2C_FIELD(arg0, s32 *, 0x2A4) = (s32) (M2C_FIELD(arg2, s32 *, 0x14) * 0x64);
                M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) M2C_FIELD(arg2, s32 *, 0x18);
                M2C_FIELD(arg0, s32 *, 0x2A8) = (s32) M2C_FIELD(arg2, s32 *, 0x1C);
                M2C_FIELD(arg0, s32 *, 0x2D0) = (s32) (M2C_FIELD(arg2, s32 *, 0x20) * 0x64);
                M2C_FIELD(arg0, s32 *, 0x2D8) = (s32) M2C_FIELD(arg2, s32 *, 0x24);
                temp_7 = M2C_FIELD(arg2, s32 *, 0x28);
                M2C_FIELD(arg0, s32 *, 0x2D4) = temp_7;
                temp_2 = M2C_FIELD(arg2, s32 *, 0x2C) * 0x64;
                M2C_FIELD(arg0, s32 *, 0x4020) = temp_2;
                M2C_FIELD(arg0, s32 *, 0x4240) = temp_2;
                temp_3 = M2C_FIELD(arg2, s32 *, 0x30);
                M2C_FIELD(arg0, s32 *, 0x4024) = temp_3;
                M2C_FIELD(arg0, s32 *, 0x4244) = temp_3;
                M2C_FIELD(arg0, u16 *, 0x4018) = (u16) M2C_FIELD(arg2, u16 *, 0x34);
                M2C_FIELD(arg0, u16 *, 0x401A) = (u16) M2C_FIELD(arg2, u16 *, 0x36);
                func_004C7E28(arg0 + 0x4028, arg2 + 0x38, 0x100, temp_7, 0x64);
                func_004C7E28(arg0 + 0x4128, arg2 + 0x138, 0x100);
                M2C_FIELD(arg0, u16 *, 0x4238) = (u16) M2C_FIELD(arg2, u16 *, 0x238);
                M2C_FIELD(arg0, u16 *, 0x423A) = (u16) M2C_FIELD(arg2, u16 *, 0x23A);
                func_004C7E28(arg0 + 0x4248, arg2 + 0x23C, 0x100);
                func_004C7E28(arg0 + 0x4348, arg2 + 0x33C, 0x100);
                func_002A06C0(arg0 + 0x45DC, arg2 + 0x43C, 0x418);
                var_4 = arg0 + 0x49F4;
                var_5 = arg2 + 0x854;
                goto block_14;
            case 0x8014697C:
                func_002A90E8(arg0);
                func_002AA8C8(arg0);
                func_002AB858(arg0);
                func_002ACB48(arg0);
                func_002AC0D0(arg0);
                M2C_FIELD(arg0, s32 *, 0x4E0C) = 0;
                goto block_19;
            default:
                return 0x16;
            }
        } else {
            if (arg1 != 0xC0A86978) {
                if (arg1 <= 0xC0A86978) {
                    if (arg1 != 0xC014697D) {
                        return 0x16;
                    }
                    var_2 = M2C_FIELD(arg0, s32 *, 0x4E0C);
                    goto block_18;
                }
                if (arg1 != 0xCC6C6979) {
                    return 0x16;
                }
                M2C_FIELD(arg2, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x298);
                M2C_FIELD(arg2, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x2A4) / 100);
                M2C_FIELD(arg2, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x2AC);
                M2C_FIELD(arg2, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x2A8);
                M2C_FIELD(arg2, s32 *, 0x20) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x2D0) / 100);
                M2C_FIELD(arg2, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x2D8);
                M2C_FIELD(arg2, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x2D4);
                M2C_FIELD(arg2, s32 *, 0x2C) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x4020) / 100);
                M2C_FIELD(arg2, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x4024);
                M2C_FIELD(arg2, u16 *, 0x34) = (u16) M2C_FIELD(arg0, u16 *, 0x4018);
                M2C_FIELD(arg2, u16 *, 0x36) = (u16) M2C_FIELD(arg0, u16 *, 0x401A);
                func_004C7E28(arg2 + 0x38, arg0 + 0x4028, 0x100, 0x64, 0x64, 0x64);
                func_004C7E28(arg2 + 0x138, arg0 + 0x4128, 0x100);
                M2C_FIELD(arg2, u16 *, 0x238) = (u16) M2C_FIELD(arg0, u16 *, 0x4238);
                M2C_FIELD(arg2, u16 *, 0x23A) = (u16) M2C_FIELD(arg0, u16 *, 0x423A);
                func_004C7E28(arg2 + 0x23C, arg0 + 0x4248, 0x100);
                func_004C7E28(arg2 + 0x33C, arg0 + 0x4348, 0x100);
                func_002A06C0(arg2 + 0x43C, arg0 + 0x45DC, 0x418);
                var_4 = arg2 + 0x854;
                var_5 = arg0 + 0x49F4;
block_14:
                func_002A06C0(var_4, var_5, 0x418);
                goto block_19;
            }
            M2C_FIELD(arg2, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x2B4);
            M2C_FIELD(arg2, s32 *, 0x14) = func_0029DFD0(M2C_FIELD(arg0, s32 *, 0x2B8));
            M2C_FIELD(arg2, s32 *, 0x18) = func_0029DFD0(M2C_FIELD(arg0, s32 *, 0x2BC));
            M2C_FIELD(arg2, s32 *, 0x1C) = func_0029DFD0(M2C_FIELD(arg0, s32 *, 0x2C0));
            M2C_FIELD(arg2, s32 *, 0x20) = func_0029DFD0(M2C_FIELD(arg0, s32 *, 0x2C4));
            M2C_FIELD(arg2, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x27C);
            func_002A06C0(arg2 + 0x28, arg0 + 0x455C, 0x80);
            goto block_19;
        }
    } else {
        var_2 = M2C_FIELD(arg0, s32 *, 0x160);
block_18:
        M2C_FIELD(arg2, s32 *, 0x10) = var_2;
block_19:
        return 0;
    }
}
