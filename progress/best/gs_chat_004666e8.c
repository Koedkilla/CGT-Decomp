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
M2C_UNK func_003543E8(); /* extern */
s8 *func_00354738();                  /* extern */
s32 func_0042AF00();                      /* extern */
void *func_00461558(); /* extern */
M2C_UNK func_004C7374();    /* extern */
M2C_UNK func_004CA1E8();                         /* extern */
s32 func_004CB060();                        /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00615300;
extern M2C_UNK D_00615328;

void func_004666E8(s32 arg0, void *arg1) {
    s32 temp_16;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 var_4;
    s8 *temp_2_2;
    s8 *var_5;
    s8 temp_3;
    void *temp_17;
    void *temp_2;

    if ((M2C_FIELD(arg1, s32 *, 0x24) == 3) || (func_003543E8(&D_00614DF0, 0xF30, &D_00615328), (M2C_FIELD(arg1, s32 *, 0x24) == 3))) {
        temp_16 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 4);
        func_004C7374(m2c_sp, 0, 0xC);
        temp_2 = func_00461558(arg0, 1, m2c_sp, 4, temp_16);
        if (temp_2 != NULL) {
            temp_17 = M2C_FIELD(temp_2, void **, 0x1C);
            var_4 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 8);
loop_13:
            temp_2_2 = func_00354738(var_4, &D_00615300);
            if (temp_2_2 != NULL) {
                var_5 = ((*temp_2_2 ^ 0x2D) == 0) ? (temp_2_2 + 1) : temp_2_2;
                temp_3 = *var_5;
                if ((temp_3 == 0x40) || (temp_3 == 0x2B)) {
                    var_5 += 1;
                }
                temp_2_3 = func_0042AF00(var_5, var_5);
                if (temp_2_3 != 0) {
                    temp_2_4 = func_004CB060(M2C_FIELD(temp_17, s32 *, 0x10), (M2C_FIELD(temp_17, s32 *, 0xC) + 1) * 4);
                    if (temp_2_4 != 0) {
                        M2C_FIELD(temp_17, s32 *, 0x10) = temp_2_4;
                        var_4 = 0;
                        *(s32 *)((M2C_FIELD(temp_17, s32 *, 0xC) * 4) + temp_2_4) = temp_2_3;
                        M2C_FIELD(temp_17, s32 *, 0xC) = (s32) (M2C_FIELD(temp_17, s32 *, 0xC) + 1);
                        goto loop_13;
                    }
                    func_004CA1E8(temp_2_3);
                }
            }
        }
    }
}
