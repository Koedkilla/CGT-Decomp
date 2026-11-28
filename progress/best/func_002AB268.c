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

s32 func_002997C8();                             /* extern */
M2C_UNK func_00299800();                         /* extern */
s32 func_0029B1C0();                 /* extern */
M2C_UNK func_002A0890();     /* extern */
s32 func_002A09D8();                             /* extern */
s32 func_002AE1A8();                              /* extern */
s32 func_002AE558();                         /* extern */
extern M2C_UNK D_005FCA20;
extern M2C_UNK D_005FCA98;
extern M2C_UNK D_005FCD60;
extern M2C_UNK D_005FCD80;
extern M2C_UNK D_005FCDB8;
extern M2C_UNK D_005FCDD0;

void func_002AB268(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3_2;
    s32 temp_5;
    s32 var_20;
    s32 var_2;
    u8 temp_3;
    u8 temp_3_3;
    u8 temp_5_2;
    u8 temp_5_3;
    u8 temp_5_4;
    u8 temp_6;
    void *var_17;

    var_20 = arg2 - 4;
    temp_2 = func_002997C8(var_20);
    if (temp_2 != 0) {
        func_002A0890(7, &D_005FCDB8, arg0 + 0x14);
        var_17 = arg1 + 4;
        if ((var_20 >= 2) && (M2C_FIELD(var_17, u8 *, 1) != 0)) {
loop_4:
            func_002A0890(7, &D_005FCA98, func_002AE1A8(M2C_FIELD(var_17, u8 *, 0)));
            temp_3 = M2C_FIELD(var_17, u8 *, 0);
            switch (temp_3) {                       /* irregular */
            case 0x3:
                if ((var_20 >= 6) && (M2C_FIELD(var_17, u8 *, 1) == 6)) {
                    temp_6 = M2C_FIELD(var_17, u8 *, 5);
                    temp_5 = (M2C_FIELD(var_17, u8 *, 2) << 0x18) | temp_6;
                    temp_18 = temp_5 | ((M2C_FIELD(var_17, u8 *, 4) << 8) | (M2C_FIELD(var_17, u8 *, 3) << 0x10));
                    temp_16 = func_002A09D8(func_0029B1C0(arg0 + 0x46F1, temp_5, temp_6));
                    temp_16_2 = ((temp_16 ^ func_002A09D8(0xFFFFFFFF)) == 0) ? 0 : temp_16;
                    if ((temp_18 & temp_16_2) == (M2C_FIELD(arg0, s32 *, 0x2B8) & temp_16_2)) {
                        func_002A0890(7, &D_005FCDD0, func_002AE558(temp_18));
                        M2C_FIELD(arg0, s32 *, 0x2B8) = temp_18;
                        var_2 = M2C_FIELD(arg0, s32 *, 0x2B4) | 4;
block_28:
                        M2C_FIELD(arg0, s32 *, 0x2B4) = var_2;
                    }
                }
                break;
            case 0x2:
                if ((var_20 >= 6) && (M2C_FIELD(var_17, u8 *, 1) == 6)) {
                    temp_3_2 = M2C_FIELD(var_17, u8 *, 3) | (M2C_FIELD(var_17, u8 *, 2) << 8);
                    temp_5_2 = M2C_FIELD(var_17, u8 *, 4);
                    if ((temp_3_2 != M2C_FIELD(arg0, u8 *, 0x2CA)) || (temp_5_2 < 3U) || ((((s32) M2C_FIELD(arg0, s32 *, 0x2C8) >> 8) & 0xF) < (s32) temp_5_2)) {
                        M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
                        M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) (M2C_FIELD(arg0, s32 *, 0x2B0) & 0xFFFFFFF7);
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x2C8) = (s32) ((temp_3_2 << 0x10) | ((temp_5_2 & 0xF) << 8) | (M2C_FIELD(var_17, u8 *, 5) & 0xF));
                    }
                }
                break;
            case 0x81:
                if ((var_20 >= 6) && (M2C_FIELD(var_17, u8 *, 1) == 6)) {
                    temp_5_3 = M2C_FIELD(var_17, u8 *, 5);
                    temp_2_2 = (M2C_FIELD(var_17, u8 *, 2) << 0x18) | temp_5_3 | ((M2C_FIELD(var_17, u8 *, 4) << 8) | (M2C_FIELD(var_17, u8 *, 3) << 0x10));
                    M2C_FIELD(arg0, s32 *, 0x2C0) = temp_2_2;
                    func_002A0890(7, &D_005FCD60, func_002AE558(temp_2_2, temp_5_3));
                    var_2 = M2C_FIELD(arg0, s32 *, 0x2B4) | 8;
                    goto block_28;
                }
                break;
            case 0x83:
                if ((var_20 >= 6) && (M2C_FIELD(var_17, u8 *, 1) == 6)) {
                    temp_5_4 = M2C_FIELD(var_17, u8 *, 5);
                    temp_2_3 = (M2C_FIELD(var_17, u8 *, 2) << 0x18) | temp_5_4 | ((M2C_FIELD(var_17, u8 *, 4) << 8) | (M2C_FIELD(var_17, u8 *, 3) << 0x10));
                    M2C_FIELD(arg0, s32 *, 0x2C4) = temp_2_3;
                    func_002A0890(7, &D_005FCD80, func_002AE558(temp_2_3, temp_5_4));
                    var_2 = M2C_FIELD(arg0, s32 *, 0x2B4) | 0x10;
                    goto block_28;
                }
                break;
            }
            temp_3_3 = M2C_FIELD(var_17, u8 *, 1);
            var_20 -= temp_3_3;
            var_17 += temp_3_3;
            if ((var_20 >= 2) && (M2C_FIELD(var_17, u8 *, 1) != 0)) {
                goto loop_4;
            }
        }
        func_002A0890(7, &D_005FCA20);
        func_00299800(temp_2);
    }
}
