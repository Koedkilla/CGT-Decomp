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
M2C_UNK func_00332758();                         /* extern */
M2C_UNK func_003327B0();             /* extern */
M2C_UNK func_003329F8();                      /* extern */
u32 *func_004BD800();                   /* extern */
M2C_UNK func_004C6520();       /* extern */
M2C_UNK func_004C7374();     /* extern */
s32 func_004C76FC();                /* extern */
extern M2C_UNK D_00602CA8;
extern M2C_UNK D_00602CC0;
extern M2C_UNK D_00602CD0;
extern M2C_UNK D_00602CE0;

void func_00332A70(void *arg0, s32 arg1, u32 *arg2) {
    u32 sp100;
    s32 temp_19;
    s32 temp_4;
    s32 var_16;
    s32 var_18;
    u32 *temp_2;
    u32 var_16_2;

    func_004C7374(m2c_sp, 0, 0x100);
    func_003329F8(arg0);
    if ((u32) *arg2 >= 0xD0U) {
        func_004C6520(arg1, &D_00602CC0, m2c_sp);
        if (func_004C76FC(m2c_sp, &D_00602CD0) == 0) {
            sp100 = 0;
            func_004C6520(arg1, &D_00602CA8, &sp100);
            M2C_FIELD(arg0, s32 *, 0) = 0;
            M2C_FIELD(arg0, u32 *, 4) = sp100;
            if (sp100 != 0) {
                var_18 = sp100 - 1;
                temp_2 = func_004BD800((sp100 * 0x250) + 0x10, 0x4B);
                temp_19 = temp_2 + 0x10;
                *temp_2 = sp100;
                var_16 = temp_19;
                if (sp100 != 0) {
                    do {
                        var_18 -= 1;
                        func_00332758(var_16);
                        var_16 += 0x250;
                    } while (var_18 != -1);
                }
                var_16_2 = 0;
                M2C_FIELD(arg0, s32 *, 0) = temp_19;
                if (sp100 != 0) {
                    do {
                        temp_4 = var_16_2 * 0x250;
                        var_16_2 += 1;
                        func_003327B0(M2C_FIELD(arg0, s32 *, 0) + temp_4, arg1, arg2);
                    } while (var_16_2 < sp100);
                }
            }
            func_004C6520(arg1, &D_00602CC0, m2c_sp);
            func_004C76FC(m2c_sp, &D_00602CE0);
        }
    }
}
