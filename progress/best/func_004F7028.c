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

M2C_UNK *func_002997C8();         /* extern */
M2C_UNK func_002A06C0();   /* extern */
M2C_UNK func_002A0890();     /* extern */
extern s32 D_0057E110;
extern s32 D_0057E114;
extern M2C_UNK D_0061C5C8;
extern M2C_UNK D_0061C5F8;
extern M2C_UNK *D_0080AFA8;

s32 func_004F7028(s32 *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_2;
    M2C_UNK *var_16;
    M2C_UNK *var_17;
    M2C_UNK *var_5;

    var_5 = arg1;
    var_17 = NULL;
    if (D_0080AFA8 != NULL) {
        var_16 = D_0080AFA8;
loop_3:
        var_17 = var_16;
        if (M2C_FIELD(var_16, s32 *, 4) == *arg0) {
            var_5 = &D_0061C5C8;
            if (var_16 != NULL) {
                func_002A0890(7, &D_0061C5C8, *arg0);
                return -0x19;
            }
            goto block_6;
        }
        var_16 = M2C_FIELD(var_16, M2C_UNK **, 0);
        if (var_16 != NULL) {
            goto loop_3;
        }
        goto block_6;
    }
block_6:
    temp_2 = func_002997C8(0x30, var_5);
    if (temp_2 == NULL) {
        func_002A0890(7, &D_0061C5F8);
        return -1;
    }
    func_002A06C0(temp_2 + 4, arg0, 0x20);
    M2C_FIELD(temp_2, s32 *, 0x24) = (s32) D_0057E110;
    M2C_FIELD(temp_2, s32 *, 0x28) = (s32) D_0057E114;
    if (var_17 == NULL) {
        M2C_FIELD(temp_2, M2C_UNK **, 0) = D_0080AFA8;
        D_0080AFA8 = temp_2;
    } else {
        M2C_FIELD(temp_2, M2C_UNK **, 0) = *var_17;
        *var_17 = temp_2;
    }
    return 0;
}
