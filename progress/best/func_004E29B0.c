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

s32 func_00294858();                         /* extern */
s32 func_002949B0();                                /* extern */
M2C_UNK func_004D5300();                         /* extern */
M2C_UNK func_004D7B10();                   /* extern */
M2C_UNK func_004D82E8(); /* extern */
s32 func_004D8BC0(); /* extern */
extern s32 D_00557D90;
extern s32 D_00557DA8;
extern s32 D_00557DB4;
extern s32 D_00557DB8;
extern s32 D_00557DE0;
extern s32 D_00557E80;
extern s32 D_00558E80;
extern s32 D_00558F40;
extern M2C_UNK D_00558F50;
extern M2C_UNK D_0061AC58;
extern M2C_UNK D_0061AC70;
extern M2C_UNK func_002944B0;

s32 func_004E29B0(s32 arg0, s32 arg1, s32 *arg2, void *arg3) {
    s32 var_2;
    s32 var_2_2;
    s32 var_5;
    u8 temp_7;

    if ((D_00557DB8 & 1) || (var_2 = 0, (func_002949B0() != 6))) {
        if (func_00294858(4) != 0) {
            M2C_FIELD(&D_00557E80, s32 *, 0) = arg0;
            M2C_FIELD(&D_00557E80, s32 *, 4) = arg1;
            M2C_FIELD(&D_00557E80, s32 **, 8) = arg2;
            M2C_FIELD(&D_00557E80, u8 *, 0xC) = (u8) M2C_FIELD(arg3, u8 *, 0);
            M2C_FIELD(&D_00557E80, u8 *, 0xD) = (u8) M2C_FIELD(arg3, u8 *, 1);
            M2C_FIELD(&D_00557E80, s32 **, 0x10) = &D_00558E80;
            M2C_FIELD(&D_00557E80, u8 *, 0xE) = (u8) M2C_FIELD(arg3, u8 *, 2);
            M2C_FIELD(&D_00557E80, s32 **, 0x14) = &D_00558F40;
            temp_7 = M2C_FIELD(arg3, u8 *, 2);
            if (temp_7 != 1) {
                var_5 = arg1 << 0xB;
                if ((s32) temp_7 >= 2) {
                    var_2_2 = 0x924;
                    if (temp_7 != 2) {

                    } else {
                        goto block_8;
                    }
                }
            } else {
                var_2_2 = 0x918;
block_8:
                var_5 = arg1 * var_2_2;
            }
            D_00558F40 = 0;
            if (!(D_00557DB8 & 2)) {
                func_004D82E8(arg2, var_5, 1, temp_7, &D_00558F40);
            }
            func_004D82E8(&D_00558E80, 0x90);
            func_004D82E8(&D_00557E80, 0x18);
            func_004D82E8(&D_00558F40, 4);
            if (D_00557D90 > 0) {
                func_004D7B10(&D_0061AC58);
            }
            D_00557DE0 = 1;
            D_00557DB4 = 1;
            if (func_004D8BC0(&D_00558F50, 1, 1, &D_00557E80, 0x18, 0, 0, &func_002944B0 + 8, &D_00558E80) >= 0) {
                var_2 = 1;
                if (D_00557D90 > 0) {
                    func_004D7B10(&D_0061AC70);
                    var_2 = 1;
                }
                /* Duplicate return node #20. Try simplifying control flow for better match */
                return var_2;
            }
            D_00557DE0 = 0;
            D_00557DB4 = 0;
            func_004D5300(D_00557DA8);
            goto block_17;
        }
block_17:
        return 0;
    }
    return var_2;
}
