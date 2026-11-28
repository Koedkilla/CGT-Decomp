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
void *func_0014EE88();                /* extern */
s32 func_00320F50();                   /* extern */
s32 func_003C1AB0();            /* extern */
M2C_UNK func_003D7790();                 /* extern */
M2C_UNK func_004C5448();                 /* extern */
M2C_UNK func_004C5DA0(); /* extern */
extern s32 D_005520AC;
extern M2C_UNK D_00555F40;
extern M2C_UNK D_00556000;
extern M2C_UNK D_005F8500;
extern M2C_UNK D_00627098;

void func_00249DB8(void *arg0) {
    void *sp400;
    s32 sp404;
    s32 sp408;
    s32 *var_16_2;
    s32 *var_18;
    s32 *var_4;
    s32 temp_19;
    s32 temp_22;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_6;
    u32 temp_20;
    u32 var_16;
    u32 var_17;
    u32 var_17_2;

    sp400 = arg0;
    var_16 = 0;
    temp_4 = M2C_FIELD(func_0014EE88(&D_00627098, M2C_FIELD(sp400, s32 *, 0x6C)), s32 *, 0x524) & 7;
    sp404 = temp_4;
    sp408 = temp_4 << 6;
    do {
        var_6 = 0;
        var_17 = 0;
        temp_20 = var_16 + 1;
        if (var_16 != 0) {
            var_4 = sp408 + &D_00556000;
            do {
                temp_2 = *var_4;
                var_17 += 1;
                var_4 += 4;
                var_6 = ((temp_2 ^ *(s32 *)((var_16 * 4) + sp408 + &D_00556000)) == 0) ? 1 : var_6;
            } while (var_17 < var_16);
        }
        if (var_6 == 0) {
            temp_22 = var_16 * 4;
            var_17_2 = temp_20;
            temp_19 = sp404 << 6;
            func_004C5448(m2c_sp, func_00320F50(D_005520AC, *(&D_00555F40 + (var_16 * 0xC)), var_6));
            func_0014EE88(&D_00627098, M2C_FIELD(sp400, s32 *, 0x6C));
            if (temp_20 < 0x10U) {
                var_18 = &D_00555F40 + (temp_20 * 0xC);
                var_16_2 = (temp_20 * 4) + (temp_19 + &D_00556000);
                do {
                    if (*var_16_2 == *(temp_22 + temp_19 + &D_00556000)) {
                        func_004C5DA0(m2c_sp, &D_005F8500, m2c_sp, func_00320F50(D_005520AC, *var_18));
                    }
                    var_17_2 += 1;
                    var_18 += 0xC;
                    var_16_2 += 4;
                } while (var_17_2 < 0x10U);
            }
            temp_2_2 = func_003C1AB0(sp400 + 0x24, *(temp_22 + temp_19 + &D_00556000), 0);
            if (temp_2_2 != 0) {
                func_003D7790(temp_2_2, m2c_sp);
            }
        }
        var_16 = temp_20 & 0xFFFF;
    } while (var_16 < 0x10U);
}
