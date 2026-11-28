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

M2C_UNK func_002A0890();     /* extern */
s32 func_002AE1A8();                              /* extern */
extern M2C_UNK D_005FCA20;
extern M2C_UNK D_005FCA98;
extern M2C_UNK D_005FCDA0;

void func_002AB0F8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_18;
    s32 var_2;
    u8 temp_3;
    u8 temp_3_2;
    void *var_16;

    var_18 = arg2 - 4;
    var_16 = arg1 + 4;
    func_002A0890(7, &D_005FCDA0, arg0 + 0x14);
    if ((var_18 >= 2) && (M2C_FIELD(var_16, u8 *, 1) != 0)) {
loop_3:
        func_002A0890(7, &D_005FCA98, func_002AE1A8(M2C_FIELD(var_16, u8 *, 0)));
        temp_3 = M2C_FIELD(var_16, u8 *, 0);
        switch (temp_3) {                           /* irregular */
        case 0x3:
            var_2 = M2C_FIELD(arg0, s32 *, 0x2B0) & 0xFFFFFFF7;
block_22:
            M2C_FIELD(arg0, s32 *, 0x2B0) = var_2;
            break;
        case 0x2:
            M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
            var_2 = M2C_FIELD(arg0, s32 *, 0x2B0) & 0xFFFFFFFB;
            goto block_22;
        case 0x81:
            var_2 = M2C_FIELD(arg0, s32 *, 0x2B0) & 0xDFFFFFFF;
            goto block_22;
        case 0x83:
            var_2 = M2C_FIELD(arg0, s32 *, 0x2B0) & 0x7FFFFFFF;
            goto block_22;
        }
        temp_3_2 = M2C_FIELD(var_16, u8 *, 1);
        var_18 -= temp_3_2;
        var_16 += temp_3_2;
        if ((var_18 >= 2) && (M2C_FIELD(var_16, u8 *, 1) != 0)) {
            goto loop_3;
        }
    }
    func_002A0890(7, &D_005FCA20);
}
