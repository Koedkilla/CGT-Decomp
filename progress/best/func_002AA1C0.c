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

M2C_UNK func_002A0890(); /* extern */
M2C_UNK func_002A5D68();                            /* extern */
M2C_UNK func_002AA878();                      /* extern */
s32 func_002AE310();                        /* extern */
extern void *D_0055CF18;
extern M2C_UNK D_005FCC90;
extern M2C_UNK D_005FCC98;

void func_002AA1C0(void *arg0) {
    M2C_UNK (*temp_2)(void *);
    M2C_UNK (*temp_2_3)(void *, u32);
    s32 temp_5;
    s32 var_17;
    s32 var_19;
    s32 var_19_2;
    s32 var_19_3;
    s32 var_19_4;
    u32 temp_2_2;
    u32 temp_3_2;
    u32 var_2;
    void **var_16;
    void **var_16_2;
    void **var_16_3;
    void **var_16_4;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    if ((M2C_FIELD(arg0, s64 *, 0x30) & 0x41) == 0x40) {
        func_002A5D68();
        func_002A0890(6, &D_005FCC90, arg0 + 0x14);
    }
    temp_2 = M2C_FIELD(arg0, M2C_UNK (**)(void *), 0x4E18);
    if (temp_2 != NULL) {
        temp_2(arg0);
    }
    var_19 = 4;
    var_16 = &D_0055CF18;
    do {
        temp_3 = *var_16;
        if (M2C_FIELD(temp_3, u8 *, 3) & 8) {
            M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x10)(arg0);
        }
        var_19 -= 1;
        var_16 += 4;
    } while (var_19 >= 0);
    var_2 = 3;
    if (!(M2C_FIELD(arg0, s32 *, 0x270) & 8)) {
        var_2 = 3;
        if (!(M2C_FIELD(arg0, s32 *, 0x12C) & 0x10)) {
            var_2 = 4;
        }
    }
    M2C_FIELD(arg0, u32 *, 0x160) = var_2;
    temp_3_2 = M2C_FIELD(arg0, u32 *, 0x4E0C);
    temp_2_2 = M2C_FIELD(arg0, u32 *, 0x160);
    temp_5 = temp_3_2 < temp_2_2;
    var_19_2 = 4;
    M2C_FIELD(arg0, u32 *, 0x4E0C) = (u32) ((temp_5 != 0) ? temp_2_2 : temp_3_2);
    func_002A0890(6, &D_005FCC98, arg0 + 0x14, func_002AE310(temp_2_2, temp_5));
    var_16_2 = &D_0055CF18;
    do {
        temp_3_3 = *var_16_2;
        if (M2C_FIELD(temp_3_3, u8 *, 3) & 2) {
            M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x10)(arg0);
        }
        var_19_2 -= 1;
        var_16_2 += 4;
    } while (var_19_2 >= 0);
    if (M2C_FIELD(arg0, u32 *, 0x160) == 4) {
        var_19_3 = 4;
        var_16_3 = &D_0055CF18;
        do {
            temp_3_4 = *var_16_3;
            if (M2C_FIELD(temp_3_4, u8 *, 3) & 4) {
                M2C_FIELD(temp_3_4, M2C_UNK (**)(void *), 0x10)(arg0);
            }
            var_19_3 -= 1;
            var_16_3 += 4;
        } while (var_19_3 >= 0);
    }
    var_17 = 1;
    var_16_4 = &D_0055CF18;
    var_19_4 = 4;
    do {
        if (M2C_FIELD(arg0, s32 *, 0x29C) & var_17) {
            temp_3_5 = *var_16_4;
            if (!(M2C_FIELD(temp_3_5, u8 *, 3) & 1)) {
                M2C_FIELD(temp_3_5, M2C_UNK (**)(void *), 8)(arg0);
            }
        }
        var_16_4 += 4;
        var_19_4 -= 1;
        var_17 *= 2;
    } while (var_19_4 >= 0);
    temp_2_3 = M2C_FIELD(arg0, M2C_UNK (**)(void *, u32), 0x4E28);
    if (temp_2_3 != NULL) {
        temp_2_3(arg0, M2C_FIELD(arg0, u32 *, 0x160));
    }
    if (M2C_FIELD(arg0, u32 *, 0x160) == 4) {
        func_002AA878(arg0);
    }
}
