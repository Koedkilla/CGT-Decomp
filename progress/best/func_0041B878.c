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
s32 func_00347AE8();                             /* extern */
s32 func_00347B08();                             /* extern */
M2C_UNK func_00376EB8();    /* extern */
M2C_UNK func_00379B30();                 /* extern */
M2C_UNK func_003D90D8();              /* extern */
s32 func_003E35D8();                    /* extern */
s32 func_003E3608();                        /* extern */
s32 func_00403D28();         /* extern */
s32 func_00404170();                    /* extern */
s32 func_00404190();                        /* extern */
M2C_UNK func_0041BF10();                      /* extern */
s32 *func_004BD430();              /* extern */
s32 func_004BD510();                             /* extern */
M2C_UNK func_004BD548();                    /* extern */
s32 *func_004BD7E0();               /* extern */
s32 *func_004BD800();                   /* extern */
M2C_UNK func_004C7374();     /* extern */
s32 func_004C7C60();      /* extern */
extern void *D_0055F980;
extern s32 D_00567B74;
extern s32 D_0057A6E4;
extern M2C_UNK D_0060D4A8;
extern M2C_UNK D_0060D4B8;

void func_0041B878(void *arg0, s32 arg1, s32 arg2) {
    s32 sp10;
    s32 sp20;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    M2C_UNK sp40;
    s32 sp50;
    M2C_UNK var_5;
    s32 *temp_16_2;
    s32 *temp_16_3;
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_2_3;
    s32 *temp_2_4;
    s32 temp_16;
    s32 temp_23;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_16;
    s32 var_19;
    s32 var_21;
    s32 var_2;
    u32 var_20;

    temp_23 = func_004BD510(D_0057A6E4);
    func_00379B30(m2c_sp, arg1);
    temp_2 = func_004BD7E0(0x34, 0x38);
    M2C_FIELD(arg0, s32 **, 0) = temp_2;
    func_004C7374(temp_2, 0, 0x34);
    func_00376EB8(&sp34, 1, 4, arg1);
    func_00376EB8(M2C_FIELD(arg0, s32 **, 0) + 0x10, 1, 4, arg1);
    func_00376EB8(&sp38, 1, 4, arg1);
    func_00376EB8(M2C_FIELD(arg0, s32 **, 0) + 0x18, 1, 4, arg1);
    func_00376EB8(M2C_FIELD(arg0, s32 **, 0), 1, 4, arg1);
    func_00376EB8(M2C_FIELD(arg0, s32 **, 0) + 8, 1, 4, arg1);
    if (arg2 & 1) {
        var_2 = func_00403D28(func_00347AE8(D_00567B74), &D_0060D4A8, 0);
        goto block_4;
    }
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 *, 4) = func_00404190(func_00347AE8(D_00567B74), M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 *, 0));
    if (M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 *, 4) == 0) {
        var_2 = func_00404170(func_00347AE8(D_00567B74), 0);
block_4:
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 *, 4) = var_2;
    }
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 *, 0xC) = func_003E3608(func_00347B08(D_00567B74), M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 *, 8));
    if (M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 *, 0xC) == 0) {
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 *, 0xC) = func_003E35D8(func_00347B08(D_00567B74), 0);
    }
    var_21 = 0;
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x14) = func_004BD430(D_0057A6E4, M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 *, 0x10) * 8, 4);
    var_19 = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 *, 0x10) > 0) {
        do {
            var_20 = 0;
            func_00376EB8(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 *, 0x14) + var_19, 1, 4, arg1);
            M2C_FIELD((var_19 + M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x14)), s32 **, 4) = func_004BD430(D_0057A6E4, *(var_19 + M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x14)) * 0x2C, 4);
            if (*(var_19 + M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x14)) != 0) {
                do {
                    temp_16 = var_20 * 0x2C;
                    var_20 += 1;
                    func_00376EB8(M2C_FIELD((var_19 + M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 *, 0x14)), s32 *, 4) + temp_16, 4, 1, arg1);
                    func_00376EB8(M2C_FIELD((var_19 + M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x14)), s32 *, 4) + temp_16 + 4, 4, 1, arg1);
                    func_00376EB8(M2C_FIELD((var_19 + M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x14)), s32 *, 4) + temp_16 + 8, 4, 1, arg1);
                    func_00376EB8(M2C_FIELD((var_19 + M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x14)), s32 *, 4) + temp_16 + 0xC, 4, 1, arg1);
                    func_00376EB8(M2C_FIELD((var_19 + M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x14)), s32 *, 4) + temp_16 + 0x10, 4, 1, arg1);
                    func_00376EB8(M2C_FIELD((var_19 + M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x14)), s32 *, 4) + temp_16 + 0x14, 4, 1, arg1);
                    func_00376EB8(M2C_FIELD((var_19 + M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x14)), s32 *, 4) + temp_16 + 0x18, 4, 1, arg1);
                    func_00376EB8(M2C_FIELD((var_19 + M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x14)), s32 *, 4) + temp_16 + 0x1C, 4, 1, arg1);
                    func_00376EB8(M2C_FIELD((var_19 + M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x14)), s32 *, 4) + temp_16 + 0x20, 4, 1, arg1);
                    func_00376EB8(M2C_FIELD((var_19 + M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x14)), s32 *, 4) + temp_16 + 0x24, 2, 1, arg1);
                    func_00376EB8(M2C_FIELD((var_19 + M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x14)), s32 *, 4) + temp_16 + 0x28, 4, 1, arg1);
                } while (var_20 < (u32) *(var_19 + M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x14)));
            }
            var_21 += 1;
            var_19 += 8;
        } while (var_21 < M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 *, 0x10));
    }
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 **, 0x1C) = func_004BD430(D_0057A6E4, M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 *, 0x18) * 2, 4);
    temp_2_2 = M2C_FIELD(arg0, s32 **, 0);
    func_00376EB8(M2C_FIELD(temp_2_2, s32 **, 0x1C), 1, M2C_FIELD(temp_2_2, s32 *, 0x18) * 2, arg1);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_00379B30(m2c_sp, arg1);
    func_00376EB8(M2C_FIELD(arg0, s32 **, 0) + 0x28, 1, 4, arg1);
    temp_16_2 = M2C_FIELD(arg0, s32 **, 0);
    if (M2C_FIELD(temp_16_2, s32 *, 0x28) != 0) {
        temp_4 = M2C_FIELD(D_0055F980, s32 *, 0x25C);
        var_5 = 0x39;
        switch (temp_4) {                           /* irregular */
        case 3:
            var_5 = 0x3C;
            break;
        case 1:
            var_5 = 0x3A;
            break;
        case 2:
            var_5 = 0x3B;
            break;
        }
        M2C_FIELD(temp_16_2, s32 **, 0x24) = func_004BD800(M2C_FIELD(temp_16_2, s32 *, 0x28), var_5);
        temp_2_3 = M2C_FIELD(arg0, s32 **, 0);
        func_00376EB8(M2C_FIELD(temp_2_3, s32 **, 0x24), 1, M2C_FIELD(temp_2_3, s32 *, 0x28), arg1);
    }
    func_00379B30(m2c_sp, arg1);
    if (func_004C7C60(m2c_sp, &D_0060D4B8, 4) == 0) {
        func_00376EB8(M2C_FIELD(arg0, s32 **, 0) + 0x30, 1, 4, arg1);
        temp_16_3 = M2C_FIELD(arg0, s32 **, 0);
        temp_4_2 = M2C_FIELD(temp_16_3, s32 *, 0x30);
        if (temp_4_2 != 0) {
            M2C_FIELD(temp_16_3, s32 **, 0x2C) = func_004BD800(temp_4_2, 0x24);
            temp_2_4 = M2C_FIELD(arg0, s32 **, 0);
            func_00376EB8(M2C_FIELD(temp_2_4, s32 **, 0x2C), 1, M2C_FIELD(temp_2_4, s32 *, 0x30), arg1);
        }
        func_00379B30(m2c_sp, arg1);
    }
    func_00376EB8(&sp3C, 1, 4, arg1);
    if (sp3C != 0) {
        var_16 = 0;
        if (sp3C > 0) {
            do {
                func_00376EB8(&sp10, 3, 2, arg1);
                var_16 += 1;
                func_00376EB8(&sp20, 3, 2, arg1);
                func_003D90D8(&sp40, arg1);
                func_00376EB8(&sp50, 1, 4, arg1);
                func_00376EB8(&sp30, 1, 1, arg1);
            } while (var_16 < sp3C);
        }
    }
    func_0041BF10(arg0);
    func_004BD548(D_0057A6E4, temp_23);
    M2C_FIELD(D_0055F980, s32 *, 0x25C) = 0;
}
