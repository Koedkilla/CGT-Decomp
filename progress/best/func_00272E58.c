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

void *func_0014EE88();       /* extern */
s32 func_00181698();                                /* extern */
M2C_UNK func_00282EB0();                            /* extern */
s32 func_00283000();                    /* extern */
s32 func_00320F50();                    /* extern */
M2C_UNK func_0033C240();            /* extern */
void *func_003C1AB0();      /* extern */
M2C_UNK func_003CBA80();                            /* extern */
M2C_UNK func_003CE188();             /* extern */
M2C_UNK func_003D7740();  /* extern */
s32 func_003EAC40();                                /* extern */
M2C_UNK func_00428E08();                            /* extern */
s32 func_004294F8();                             /* extern */
M2C_UNK func_004C5D58();         /* extern */
extern u16 D_00551FE0;
extern s32 D_005520AC;
extern s32 D_005561F0;
extern s32 D_0055621C;
extern s32 D_00556508;
extern u8 D_00556558;
extern void *D_005627C8;
extern s32 D_006262C8;
extern M2C_UNK D_00627098;
extern M2C_UNK D_006323C8;
extern void *D_006335A0;

void func_00272E58(void *arg0) {
    s32 temp_16;
    s32 temp_20;
    s32 temp_2_3;
    s32 var_17;
    s32 var_20;
    s32 var_2;
    u16 temp_19;
    u32 temp_5;
    u32 var_16;
    u32 var_16_2;
    u32 var_16_3;
    u32 var_17_2;
    u32 var_5;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;

    func_003CBA80();
    temp_5 = M2C_FIELD(arg0, u32 *, 0x1C);
    temp_16 = D_006262C8 == 1;
    if ((((temp_5 >> 0x1E) & 1) != 1) && (((temp_5 >> 0x1D) & 1) != 1)) {
        temp_19 = M2C_FIELD(&D_00627098, u16 *, 0x10);
        if ((temp_19 != 0) && (func_0014EE88(&D_00627098, M2C_FIELD(arg0, u32 *, 0x64), 1) != NULL)) {
            temp_20 = func_00181698();
            if (temp_16 == 0) {
                if (D_00551FE0 == 0xFFFF) {
                    var_16 = 0;
loop_7:
                    func_00428E08();
                    var_16 += 1;
                    if (func_00283000(0x53, M2C_FIELD(arg0, u32 *, 0x64)) == 1) {
                        if (D_00556558 == 1) {
                            M2C_FIELD(M2C_FIELD(D_006335A0, void **, 0x28), s32 *, 0x2C8) = 0;
                            func_00282EB0();
                            D_00556558 += 1;
                        } else {
                            func_003CE188(M2C_FIELD(D_006335A0, void **, 0x28), 4);
                        }
                        if (D_0055621C == 1) {
                            D_005561F0 = 0;
                            if (temp_20 == 1) {
                                temp_2 = func_0014EE88(&D_00627098, 0U);
                                M2C_FIELD(temp_2, s64 *, 0x620) = (s64) ((M2C_FIELD(temp_2, s64 *, 0x620) & 0xFFDFFFFF) | 0x200000);
                            } else {
                                func_0033C240(0, 0);
                            }
                        }
                        if (D_00556508 == 1) {
                            temp_2_2 = M2C_FIELD(D_005627C8, void **, 0x214);
                            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x284)(D_005627C8 + M2C_FIELD(temp_2_2, s16 *, 0x280), D_005627C8);
                            D_00556508 = 0;
                        }
                    } else if (var_16 >= 8U) {

                    } else {
                        goto loop_7;
                    }
                }
            } else {
                var_17 = 1;
                var_16_2 = 0;
                var_20 = 0;
                if (temp_19 != 0) {
                    var_5 = 0;
                    do {
                        var_17 = (func_004294F8(M2C_FIELD(func_0014EE88(&D_00627098, var_5), s32 *, 0x42C)) == 0) ? 0 : var_17;
                        var_16_2 = (var_16_2 + 1) & 0xFFFF;
                        var_5 = var_16_2;
                    } while (var_16_2 < temp_19);
                }
                if (var_17 == 1) {
                    var_16_3 = 0;
                    do {
                        var_17_2 = 0;
                        func_00428E08();
loop_27:
                        if (var_17_2 < temp_19) {
                            temp_2_3 = func_004294F8(M2C_FIELD(func_0014EE88(&D_00627098, var_17_2), s32 *, 0x42C));
                            var_2 = var_17_2 + 1;
                            if ((temp_2_3 == 1) && (var_2 = var_17_2 + 1, (func_00283000(0x53, var_17_2) == temp_2_3))) {
                                var_20 = 1;
                            } else {
                                var_17_2 = var_2 & 0xFFFF;
                                goto loop_27;
                            }
                        }
                        var_16_3 += 1;
                    } while (var_16_3 < 8U);
                }
                if (var_20 == 1) {
                    func_003CE188(M2C_FIELD(D_006335A0, void **, 0x28), 4);
                    if (D_0055621C == var_20) {
                        D_005561F0 = 0;
                        func_0033C240(0, 0);
                    }
                }
            }
            if ((u16) D_00551FE0 < 2U) {
                temp_17 = func_003C1AB0(arg0 + 0x24, 0x815E9406, 0);
                if (func_003EAC40() == 1) {
                    func_004C5D58(&D_006323C8, func_00320F50(D_005520AC, 0xDED32B92), D_00551FE0 + 1);
                } else {
                    func_004C5D58(&D_006323C8, func_00320F50(D_005520AC, 0xCB5BE347), D_00551FE0 + 1);
                }
                func_003D7740(temp_17, &D_006323C8, 0);
                M2C_FIELD(temp_17, s8 *, 0x44) = 0x17;
            }
        }
    }
}
