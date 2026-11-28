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
s32 func_0029B1C0();                             /* extern */
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_0044D858();                      /* extern */
s32 func_004C755C();                    /* extern */
M2C_UNK func_004C7E28();     /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614E30;
extern M2C_UNK D_006153B0;

void func_00465F58(void *arg0, void *arg1) {
    s32 temp_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00614DF0, 0xDB9, &D_00614E30);
    }
    if ((M2C_FIELD(arg1, s32 *, 0x24) > 0) || (func_003543E8(&D_00614DF0, 0xDBF, &D_006153B0), (M2C_FIELD(arg1, s32 *, 0x24) > 0))) {
        temp_2 = func_004C755C(M2C_FIELD(((M2C_FIELD(arg1, s32 *, 0x24) * 4) + M2C_FIELD(arg1, s32 *, 0x20)), s32 *, -4), 0x40);
        if ((temp_2 != 0) && (M2C_FIELD(arg0, M2C_UNK (**)(void *, s32, void *, s32), 0x10) != NULL)) {
            M2C_FIELD(arg0, M2C_UNK (**)(void *, s32, void *, s32), 0x10)(arg0, func_0029B1C0(temp_2 + 1), m2c_sp, M2C_FIELD(arg0, s32 *, 0x18));
            func_004C7E28(arg0 + 0x42C, m2c_sp, 0x80);
            M2C_FIELD(arg0, s8 *, 0x4AB) = 0;
        }
        func_0044D858(arg0);
    }
}
