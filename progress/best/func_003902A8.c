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
M2C_UNK func_0038FCD0();                         /* extern */
s32 func_00390050();                          /* extern */
s32 func_003900A8();                             /* extern */
M2C_UNK func_003906B8();                         /* extern */
M2C_UNK func_00391008();             /* extern */
s32 func_00391100();                          /* extern */
M2C_UNK func_003916D8();                      /* extern */
void *func_00392820();                        /* extern */
s32 func_003929F8();                        /* extern */
s32 func_004BD7E0();                /* extern */
M2C_UNK func_004C7848();                 /* extern */
M2C_UNK func_004C8D88();                   /* extern */
extern s32 D_0055F9C8;
extern s32 D_0055F9E0;
extern void *D_0055F9E4;
extern M2C_UNK D_00608300;
extern M2C_UNK D_00608308;
extern M2C_UNK D_00608310;

s32 func_003902A8(s32 arg0, u32 arg1) {
    s32 temp_2_2;
    s32 temp_5;
    void *temp_2;

    temp_5 = arg1 >= 0x9CU;
    if (temp_5 == 1) {
        return func_003900A8();
    }
    func_004C7848(m2c_sp, arg0);
    func_00379180(m2c_sp, &D_00608300);
    if (func_00390050(m2c_sp) != 0) {
        func_00379180(m2c_sp, &D_00608308);
        temp_2 = func_00392820(m2c_sp);
        D_0055F9E4 = temp_2;
        if (func_00391100(temp_2) != 0) {
            if (D_0055F9E4 == NULL) {
                func_003906B8(D_0055F9E0);
                goto block_12;
            }
            func_003916D8(D_0055F9E4);
            temp_2_2 = func_003929F8(func_004BD7E0(0x48, 0x4B), M2C_FIELD(D_0055F9E4, s32 *, 4));
            D_0055F9C8 = temp_2_2;
            if (temp_2_2 != 0) {
                func_0038FCD0(D_0055F9E0);
                return 1;
            }
            goto block_12;
        }
        func_004C8D88(&D_00608310);
        func_003906B8(D_0055F9E0);
        if (D_0055F9E4 != NULL) {
            func_00391008(D_0055F9E4, 3);
            D_0055F9E4 = NULL;
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return 0;
    }
block_12:
    return 0;
}
