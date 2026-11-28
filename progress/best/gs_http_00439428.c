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
M2C_UNK func_003543E8(); /* extern */
s32 func_00439298();                          /* extern */
s32 func_004392F8();                     /* extern */
M2C_UNK func_004393B8();                         /* extern */
s32 func_0044AF68();           /* extern */
M2C_UNK func_0044B048();                         /* extern */
s32 func_0044B0C8();                             /* extern */
s32 func_0044B0D0();                        /* extern */
M2C_UNK func_0044B138();                 /* extern */
M2C_UNK func_004C7374();    /* extern */
extern M2C_UNK D_006100E8;
extern M2C_UNK D_00610218;
extern M2C_UNK D_00610230;

s32 func_00439428(void *arg0) {
    s32 *temp_3;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_5;
    s32 var_17;
    s32 var_17_2;
    s32 var_2;

    if ((M2C_FIELD(arg0, s32 **, 0x100) != NULL) || (func_003543E8(&D_006100E8, 0x276, &D_00610218), var_2 = 0, (M2C_FIELD(arg0, s32 **, 0x100) != NULL))) {
        temp_3 = M2C_FIELD(arg0, s32 **, 0x100);
        M2C_FIELD(arg0, s32 *, 0x108) = 0;
        M2C_FIELD(arg0, s32 *, 0x10C) = 0;
        M2C_FIELD(arg0, s32 *, 0x110) = 0;
        M2C_FIELD(arg0, s32 *, 0x114) = (s32) M2C_FIELD(temp_3, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) M2C_FIELD(temp_3, s32 *, 8);
        temp_2 = func_0044B0C8(M2C_FIELD(temp_3, s32 *, 0));
        temp_2_2 = func_0044AF68(0x18, temp_2, 0);
        M2C_FIELD(arg0, s32 *, 0x104) = temp_2_2;
        if (temp_2_2 != 0) {
            var_17 = 0;
            if (temp_2 > 0) {
loop_5:
                temp_16 = func_0044B0D0(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x100), s32 *, 0), var_17);
                func_004C7374(m2c_sp, 0, 0x18);
                if (func_004392F8(m2c_sp, temp_16) != 0) {
                    var_17 += 1;
                    func_0044B138(M2C_FIELD(arg0, s32 *, 0x104), m2c_sp);
                    if (var_17 < temp_2) {
                        goto loop_5;
                    }
                    goto block_18;
                }
                var_17_2 = var_17 - 1;
                if (var_17_2 >= 0) {
loop_10:
                    temp_5 = var_17_2;
                    var_17_2 -= 1;
                    func_004393B8(func_0044B0D0(M2C_FIELD(arg0, s32 *, 0x104), temp_5));
                    if (var_17_2 >= 0) {
                        goto loop_10;
                    }
                }
                func_0044B048(M2C_FIELD(arg0, s32 *, 0x104));
                M2C_FIELD(arg0, s32 *, 0x104) = 0;
                goto block_14;
            }
block_18:
            temp_16_2 = func_0044B0C8(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x100), s32 *, 0));
            if (temp_16_2 != func_0044B0C8(M2C_FIELD(arg0, s32 *, 0x104))) {
                func_003543E8(&D_006100E8, 0x2AF, &D_00610230);
            }
            M2C_FIELD(arg0, s32 *, 0x110) = func_00439298(arg0);
            var_2 = 1;
            /* Duplicate return node #21. Try simplifying control flow for better match */
            return var_2;
        }
block_14:
        return 0;
    }
    return var_2;
}
