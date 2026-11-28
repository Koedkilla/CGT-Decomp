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
M2C_UNK func_004C71CC();             /* extern */
M2C_UNK func_004C9058();       /* extern */
s8 *func_00505F60();                     /* extern */
M2C_UNK func_00505F90();                /* extern */
M2C_UNK func_0050C338();           /* extern */
s32 func_0050C388();                 /* extern */
M2C_UNK func_0050FE08();  /* extern */
M2C_UNK func_00534E30();                      /* extern */
u32 func_00535070();                 /* extern */
extern s8 D_0057E940;
extern M2C_UNK D_0061FBC0;

void func_0050E410(void *arg0, s32 arg1, s32 arg2) {
    s32 sp40;
    s32 temp_20;
    s32 temp_3;
    s32 temp_5;
    s32 var_19;
    s8 *temp_16;
    s8 *temp_17;
    s8 *temp_2_3;
    s8 *temp_3_2;
    s8 *temp_5_2;
    s8 *var_17;
    s8 *var_17_2;
    s8 *var_21;
    s8 var_30;
    u16 temp_2;
    u32 temp_19;
    u32 temp_2_2;
    u32 temp_6;
    void *var_16;

    sp40 = arg1;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x108);
    var_30 = -1;
    if (temp_3 & 4) {
        M2C_FIELD(arg0, s32 *, 0x108) = (s32) (temp_3 | 8);
    }
    var_21 = func_00505F60(arg0, arg2 + 1);
    func_0050C338(arg0, var_21, arg2);
    if (func_0050C388(arg0, 0) != 0) {
        func_00505F90(arg0, var_21);
        return;
    }
    temp_3_2 = &var_21[arg2];
    var_17 = var_21;
    *temp_3_2 = 0;
    if (*var_17 != 0) {
        do {
            var_17 += 1;
        } while (*var_17 != 0);
    }
    if (var_17 != temp_3_2) {
        var_17 += 1;
        var_30 = *var_17;
        if (var_30 == 0) {
            temp_17 = var_17 + 1;
            temp_20 = temp_17 - var_21;
            temp_2 = arg2 - temp_20;
            M2C_FIELD(arg0, s8 **, 0x114) = temp_17;
            M2C_FIELD(arg0, s8 **, 0x120) = (s8 *) M2C_FIELD(arg0, s8 **, 0x14C);
            var_19 = 0;
            M2C_FIELD(arg0, u16 *, 0x124) = (u16) M2C_FIELD(arg0, u16 *, 0x150);
            M2C_FIELD(arg0, u16 *, 0x118) = temp_2;
            var_17_2 = NULL;
            if (temp_2 & 0xFFFF) {
                var_16 = arg0 + 0x114;
loop_10:
                temp_2_2 = func_00535070(var_16, 1);
                if (temp_2_2 < 2U) {
                    if ((M2C_FIELD(arg0, u16 *, 0x124) == 0) || (temp_2_2 == 1)) {
                        temp_5 = (s32) M2C_FIELD(arg0, u16 *, 0x150);
                        if (var_17_2 == NULL) {
                            var_17_2 = func_00505F60(arg0, (temp_5 - M2C_FIELD(arg0, u16 *, 0x124)) + temp_20 + 1);
                            func_004C71CC(&var_17_2[temp_20], M2C_FIELD(arg0, s8 **, 0x14C), (s32) M2C_FIELD(arg0, u16 *, 0x150) - M2C_FIELD(arg0, u16 *, 0x124));
                            func_004C71CC(var_17_2, var_21, temp_20);
                            var_19 = (temp_20 + (s32) M2C_FIELD(arg0, u16 *, 0x150)) - M2C_FIELD(arg0, u16 *, 0x124);
                        } else {
                            temp_16 = var_17_2;
                            var_17_2 = func_00505F60(arg0, ((var_19 + temp_5) - M2C_FIELD(arg0, u16 *, 0x124)) + 1);
                            func_004C71CC(var_17_2, temp_16, var_19);
                            func_00505F90(arg0, temp_16);
                            func_004C71CC(&var_17_2[var_19], M2C_FIELD(arg0, s8 **, 0x14C), (s32) M2C_FIELD(arg0, u16 *, 0x150) - M2C_FIELD(arg0, u16 *, 0x124));
                            var_19 += (s32) M2C_FIELD(arg0, u16 *, 0x150) - M2C_FIELD(arg0, u16 *, 0x124);
                        }
                        var_17_2[var_19] = 0;
                        if (temp_2_2 != 1) {
                            M2C_FIELD(arg0, s8 **, 0x120) = (s8 *) M2C_FIELD(arg0, s8 **, 0x14C);
                            M2C_FIELD(arg0, u16 *, 0x124) = (u16) M2C_FIELD(arg0, u16 *, 0x150);
                            goto block_23;
                        }
                    } else {
block_23:
                        var_16 = arg0 + 0x114;
                        if (M2C_FIELD(arg0, u16 *, 0x118) != 0) {
                            goto loop_10;
                        }
                    }
                } else {
                    func_00534E30(var_16);
                    M2C_FIELD(arg0, u16 *, 0x118) = 0U;
                    if (var_17_2 == NULL) {
                        var_19 = temp_20 + 0x1B;
                        var_17_2 = func_00505F60(arg0, var_19);
                        func_004C71CC(var_17_2, var_21, temp_20);
                    }
                    temp_19 = (arg2 - (var_17_2 - var_21)) - 1;
                    M2C_FIELD(&var_17_2[var_19], s8 *, -1) = 0;
                    func_004C71CC(&var_17_2[temp_20], &D_0057E940, ((temp_19 >= 0x1BU) ? 0x1AU : temp_19) + 1);
                }
            }
            func_00534E30(arg0 + 0x114);
            temp_5_2 = var_21;
            M2C_FIELD(arg0, u16 *, 0x118) = 0U;
            var_21 = var_17_2;
            func_00505F90(arg0, temp_5_2);
            var_17 = &var_17_2[temp_20];
        } else {
            func_004C9058(m2c_sp, &D_0061FBC0, var_30);
            temp_6 = (arg2 - (var_17 - var_21)) - 1;
            func_004C71CC(var_17, &D_0057E940, ((temp_6 >= 0x1BU) ? 0x1AU : temp_6) + 1);
        }
    }
    temp_2_3 = func_00505F60(arg0, 0x10);
    M2C_FIELD(temp_2_3, s32 *, 0) = (s32) var_30;
    M2C_FIELD(temp_2_3, s8 **, 4) = var_21;
    M2C_FIELD(temp_2_3, s8 **, 8) = var_17;
    func_0050FE08(arg0, sp40, temp_2_3, 1);
    func_00505F90(arg0, temp_2_3);
}
