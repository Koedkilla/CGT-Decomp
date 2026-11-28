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
s16 func_00296AA0();                             /* extern */
s64 func_00297150();  /* extern */
s32 func_0029DFD0();                             /* extern */
M2C_UNK func_003543E8(); /* extern */
s32 func_00449008();                          /* extern */
M2C_UNK func_00449138(); /* extern */
M2C_UNK func_004491B8();  /* extern */
M2C_UNK func_004491E0();      /* extern */
M2C_UNK func_00449220(); /* extern */
M2C_UNK func_00449278();                      /* extern */
M2C_UNK func_00449798();                      /* extern */
u32 func_004C7960();                       /* extern */
s32 func_004CA198();                         /* extern */
extern M2C_UNK D_006120A0;
extern M2C_UNK D_006120A8;
extern M2C_UNK D_00612150;

s32 func_00449460(void *arg0, M2C_UNK *arg1, M2C_UNK *arg2, s32 arg3, s32 arg4) {
    M2C_UNK sp2;
    s16 sp300;
    M2C_UNK *sp304;
    s32 sp308;
    M2C_UNK *var_19;
    M2C_UNK *var_20;
    s16 temp_2;
    s32 temp_2_2;
    s32 var_2;

    var_19 = arg2;
    var_20 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0) != 1) {
        func_003543E8(&D_006120A8, 0x207, &D_00612150);
    }
    if (var_20 == NULL) {
        var_20 = &D_006120A0;
    }
    if (var_19 == NULL) {
        var_19 = &D_006120A0;
    }
    var_2 = 6;
    if ((func_004C7960(var_20) < 0x101U) && (var_2 = 6, ((func_004C7960(var_19) < 0x101U) != 0))) {
        var_2 = func_00449008(arg0);
        if (var_2 == 0) {
            M2C_FIELD(arg0, s32 *, 0x5BC) = arg3;
            func_00449278(arg0);
            sp308 = 2;
            sp304 = &sp2;
            func_004491B8(&sp304, 0, &sp308);
            func_004491B8(&sp304, 1, &sp308);
            func_004491B8(&sp304, 3, &sp308);
            func_004491E0(&sp304, M2C_FIELD(arg0, s32 *, 0x4B0), &sp308);
            func_00449138(&sp304, arg0 + 0xC, &sp308);
            func_00449138(&sp304, arg0 + 0x2C, &sp308);
            func_00449220(&sp304, arg0 + 0x6C, 8, &sp308);
            func_00449138(&sp304, var_19, &sp308);
            func_00449138(&sp304, var_20, &sp308);
            func_004491E0(&sp304, func_0029DFD0(arg3), &sp308);
            if (M2C_FIELD(arg0, s32 *, 0x5BC) & 8) {
                func_004491E0(&sp304, M2C_FIELD(arg0, s32 *, 0x49C), &sp308);
            }
            if (M2C_FIELD(arg0, s32 *, 0x5BC) & 0x80) {
                func_004491E0(&sp304, arg4, &sp308);
            }
            temp_2 = func_00296AA0((u16) sp308);
            sp300 = temp_2;
            if (((s64) (func_00297150(M2C_FIELD(arg0, s32 *, 0x4A8), m2c_sp, sp308, 0, temp_2) << 0x20) >> 0x20) <= 0) {
                func_00449798(arg0);
                var_2 = 3;
            } else {
                M2C_FIELD(arg0, s32 *, 0) = 3;
                M2C_FIELD(arg0, s32 *, 0x5C0) = 0;
                if (M2C_FIELD(arg0, s32 *, 0x74) == 0) {
                    temp_2_2 = func_004CA198(0x1000);
                    M2C_FIELD(arg0, s32 *, 0x74) = temp_2_2;
                    if (temp_2_2 == 0) {
                        var_2 = 5;
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x78) = 0;
                        goto block_19;
                    }
                } else {
block_19:
                    var_2 = 0;
                }
            }
        }
    }
    return var_2;
}
