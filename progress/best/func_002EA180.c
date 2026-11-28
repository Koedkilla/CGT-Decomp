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
void *func_002F8370();                   /* extern */
M2C_UNK func_003797C8();        /* extern */
s32 func_00379EB0();          /* extern */
M2C_UNK func_00379F40();      /* extern */
M2C_UNK func_004C6520();       /* extern */
s32 func_004C76FC();               /* extern */
extern M2C_UNK D_00600320;
extern M2C_UNK D_00600D90;
extern M2C_UNK D_00600DA8;
extern M2C_UNK D_00600DC0;
extern M2C_UNK D_00600DD0;
extern M2C_UNK D_00600DE8;
extern M2C_UNK D_00600E00;

s32 func_002EA180(s32 arg0, s32 arg1) {
    u32 sp200;
    s32 var_2;
    s32 var_2_2;
    u32 var_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    func_00379EB0(arg1, &D_00600DC0, NULL);
    var_17 = 0;
    func_004C6520(arg1, &D_00600320, &sp200);
    if (sp200 != 0) {
loop_2:
        func_00379EB0(arg1, NULL, m2c_sp);
        if (func_004C76FC(m2c_sp, &D_00600DD0) != 0) {
            var_2 = 0;
            if (func_004C76FC(m2c_sp, &D_00600DE8) == 0) {
                func_003797C8(arg1, 0, m2c_sp);
                temp_2 = func_002F8370(arg0, m2c_sp);
                if (temp_2 != NULL) {
                    temp_3 = M2C_FIELD(temp_2, void **, 0xB4);
                    var_2_2 = 0;
                    if (temp_3 != NULL) {
                        var_2_2 = M2C_FIELD(temp_3, s32 *, 0xC) == 2;
                    }
                    if (var_2_2 != 0) {
                        temp_2_2 = M2C_FIELD(temp_2, void **, 0x1C4);
                        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, void *), 0x14)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x10), arg1, temp_2);
                    } else {
                        goto block_14;
                    }
                } else {
block_14:
                    func_00379F40(arg1, &D_00600DA8, temp_2);
                }
                goto block_15;
            }
        } else {
            func_003797C8(arg1, 0, m2c_sp);
            temp_2_3 = func_002F8370(arg0, m2c_sp);
            if (temp_2_3 != NULL) {
                temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x1C4);
                M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, s32), 0x14)(temp_2_3 + M2C_FIELD(temp_2_4, s16 *, 0x10), arg1);
            } else {
                func_00379F40(arg1, &D_00600D90);
            }
block_15:
            var_17 += 1;
            if (var_17 >= sp200) {
                goto block_16;
            }
            goto loop_2;
        }
    } else {
block_16:
        var_2 = func_00379EB0(arg1, &D_00600E00, NULL);
    }
    return var_2;
}
