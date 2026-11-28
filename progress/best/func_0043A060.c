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

void *func_0029A1C0();         /* extern */
s32 func_0029B1C0();                             /* extern */
M2C_UNK func_0042AEF0();                            /* extern */
s32 func_00439EE0();                          /* extern */
M2C_UNK func_00453630();    /* extern */
extern s32 D_007A8920;

void func_0043A060(void *arg0) {
    s32 temp_2;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    void *temp_2_2;

    func_00453630(NULL, 0);
    func_0042AEF0();
    if (func_00439EE0(arg0) != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x120);
        var_16 = temp_4;
        if (temp_4 == 0) {
            var_16 = D_007A8920;
            if (var_16 == 0) {
                var_16 = M2C_FIELD(arg0, s32 *, 0x18);
            }
        }
        temp_2 = func_0029B1C0(var_16);
        M2C_FIELD(arg0, s32 *, 0x1C) = temp_2;
        if (temp_2 == 0xFFFFFFFF) {
            temp_2_2 = func_0029A1C0(var_16, 2, 3);
            if (temp_2_2 != NULL) {
                M2C_FIELD(arg0, s32 *, 0x1C) = (s32) **M2C_FIELD(temp_2_2, s32 ***, 0x10);
                goto block_14;
            }
            var_2 = 4;
            goto block_12;
        }
block_14:
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
        func_00453630(arg0, 0, 0);
        return;
    }
    var_2 = 3;
block_12:
    M2C_FIELD(arg0, s32 *, 0x34) = var_2;
    M2C_FIELD(arg0, s32 *, 0xC0) = 1;
}
