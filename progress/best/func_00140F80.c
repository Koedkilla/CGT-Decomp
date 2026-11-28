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

s32 func_00295D70();                         /* extern */
s32 func_00295DF0();                    /* extern */
s32 func_004BD878();                             /* extern */
M2C_UNK func_004D5560();                     /* extern */
M2C_UNK func_004D7B10();         /* extern */
s32 func_004D9D58();                    /* extern */
M2C_UNK func_004D9FE8();                         /* extern */
s32 func_004DA160();           /* extern */
M2C_UNK func_004DA3A0();               /* extern */
extern M2C_UNK D_00551C08;
extern M2C_UNK D_005ED668;
extern M2C_UNK D_005ED6B0;
extern M2C_UNK D_005ED6E0;
extern M2C_UNK D_005ED708;
extern M2C_UNK D_005ED728;
extern M2C_UNK D_005ED748;
extern M2C_UNK D_005ED758;
extern M2C_UNK D_005ED770;
extern M2C_UNK D_005ED788;
extern M2C_UNK D_005ED7A0;
extern M2C_UNK D_005ED7B8;
extern M2C_UNK D_005ED7D0;
extern M2C_UNK D_005ED7F8;
extern M2C_UNK D_005ED810;
extern M2C_UNK D_005ED830;
extern M2C_UNK D_005ED848;

s32 func_00140F80(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_3;
    s32 var_20;

    var_20 = 0;
    func_004D7B10(&D_005ED6B0);
    if (func_00295D70(0) == 0) {
        func_004D7B10(&D_005ED708);
        func_004D7B10(&D_005ED728, arg1);
        temp_2 = func_004D9D58(arg1, 1);
        func_004D7B10(&D_005ED748, temp_2);
        if (temp_2 < 0) {
            func_004D7B10(&D_005ED758, arg1);
        } else {
            func_004D7B10(&D_005ED770);
            temp_2_2 = func_004DA160(temp_2, 0, 2);
            if (temp_2_2 < 0) {
                func_004D7B10(&D_005ED848, temp_2_2);
            } else {
                func_004D7B10(&D_005ED788);
                temp_2_3 = func_004DA160(temp_2, 0, 1);
                if (temp_2_3 > 0) {
                    func_004D7B10(&D_005ED7A0);
                    if (func_004DA160(temp_2, 0, 0) >= 0) {
                        func_004D7B10(&D_005ED7B8);
                        temp_2_4 = func_004BD878(temp_2_3 + 0x100);
                        temp_3 = (temp_2_4 + 0xFF) & ~0xFF;
                        M2C_FIELD(arg0, s32 *, 0x4C) = temp_3;
                        M2C_FIELD(arg0, s32 *, 0x48) = temp_2_4;
                        func_004DA3A0(temp_2, temp_3, temp_2_3);
                        temp_16 = func_00295DF0(M2C_FIELD(arg0, s32 *, 0x4C), 0);
                        func_004D5560(0);
                        if (temp_16 != 0) {
                            func_004D7B10(&D_005ED7D0, arg1);
                            func_004D7B10(&D_005ED668, temp_16, *(s32 *)((temp_16 * 4) + &D_00551C08));
                        } else {
                            var_20 = 1;
                            func_004D7B10(&D_005ED7F8, arg1);
                        }
                    } else {
                        func_004D7B10(&D_005ED810);
                    }
                } else {
                    func_004D7B10(&D_005ED830);
                }
            }
        }
        func_004D9FE8(temp_2);
        return var_20;
    }
    func_004D7B10(&D_005ED6E0);
    return 0;
}
