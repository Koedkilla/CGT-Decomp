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
M2C_UNK func_00379180();           /* extern */
M2C_UNK func_004C7848();                      /* extern */
u32 func_004C7960();                          /* extern */
M2C_UNK func_004CC4F8();                      /* extern */
void *func_0054D4A8();                        /* extern */
extern M2C_UNK D_0060BA90;
extern M2C_UNK D_00618839;

void *func_00403C18(void *arg0) {
    s32 var_9;
    s8 *temp_7;
    s8 temp_4;
    s8 var_2_2;
    u32 temp_17;
    u32 var_6;
    void *temp_10;
    void *var_2;
    void *var_8;

    func_004C7848(m2c_sp);
    func_00379180(m2c_sp, &D_0060BA90);
    temp_17 = func_004C7960(m2c_sp);
    func_004CC4F8(m2c_sp);
    var_8 = M2C_FIELD(arg0, void **, 0x1B0);
    var_2 = NULL;
    if (var_8 != NULL) {
loop_1:
        temp_10 = M2C_FIELD(var_8, void **, 8);
        temp_7 = M2C_FIELD(temp_10, s8 **, 4);
        var_9 = 1;
        if (temp_7 != NULL) {
            var_6 = 0;
            if (temp_17 != 0) {
                var_2_2 = *temp_7;
loop_8:
                if (var_2_2 == 0) {
                    goto block_9;
                }
                temp_4 = *(temp_7 + var_6);
                if ((s8) (!(*(temp_4 + &D_00618839) & 2) ? temp_4 : (temp_4 - 0x20)) == *(m2c_sp + var_6)) {
                    var_6 += 1;
                    if (var_6 < temp_17) {
                        var_2_2 = *(temp_7 + var_6);
                        goto loop_8;
                    }
                } else {
block_9:
                    var_9 = 0;
                }
            }
            var_2 = temp_10;
            if (((*(temp_7 + var_6) != 0) ? 0 : var_9) != 1) {
                goto block_11;
            }
        } else {
block_11:
            var_8 = func_0054D4A8(var_8);
            if (var_8 == NULL) {
                var_2 = NULL;
            } else {
                goto loop_1;
            }
        }
    }
    return var_2;
}
