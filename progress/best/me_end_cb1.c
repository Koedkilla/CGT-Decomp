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
M2C_UNK func_0045D238(); /* extern */
void *func_0045F990();                   /* extern */
s8 *func_004C755C();                   /* extern */
s32 func_004C76FC();                 /* extern */
s32 func_004C7960();                            /* extern */
s32 func_004CC268();                        /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614E30;
extern M2C_UNK D_00615188;
extern s8 D_006151A0;
extern M2C_UNK D_006151A8;

void func_004630B8(void *arg0, void *arg1) {
    s32 sp10;
    s32 sp14;
    s8 *sp18;
    s32 sp1C;
    s32 temp_17;
    s32 temp_20;
    s32 temp_5;
    s32 var_21;
    s8 *temp_2_2;
    s8 *var_16;
    s8 *var_19;
    s8 temp_4;
    u8 temp_3;
    void *temp_2;
    void *temp_2_3;
    void *temp_3_2;

    var_21 = 0;
    if (arg0 == NULL) {
        func_003543E8(&D_00614DF0, 0x579, &D_00614E30);
    }
    if ((M2C_FIELD(arg1, s32 *, 0x24) == 2) || (func_003543E8(&D_00614DF0, 0x57F, &D_00615188), (M2C_FIELD(arg1, s32 *, 0x24) == 2))) {
        temp_2 = M2C_FIELD(arg1, void **, 0x20);
        temp_20 = M2C_FIELD(arg1, s32 *, 8);
        var_16 = M2C_FIELD(temp_2, s8 **, 4);
        temp_17 = M2C_FIELD(temp_2, s32 *, 0);
        temp_5 = func_004C7960(var_16);
        temp_4 = M2C_FIELD(var_16, s8 *, 0);
        var_19 = &D_006151A0;
        if ((temp_4 == 1) && ((temp_3 = M2C_FIELD(var_16, u8 *, 1), (((u32) (temp_3 - 0x41) < 0x1AU) != 0)) || ((u32) (temp_3 - 0x61) < 0x1AU))) {
            temp_3_2 = temp_5 + var_16;
            if (M2C_FIELD(temp_3_2, s8 *, -1) == temp_4) {
                M2C_FIELD(temp_3_2, s8 *, -1) = 0;
                temp_2_2 = func_004C755C(var_16, 0x20);
                if (temp_2_2 != NULL) {
                    var_19 = var_16 + 1;
                    *temp_2_2 = 0;
                    var_16 = temp_2_2 + 1;
                }
            }
        }
        if (func_004C76FC(var_19, &D_006151A8) != 0) {
            if (*var_19 == 0) {
                goto block_16;
            }
        } else {
            var_21 = 1;
block_16:
            if (func_004CC268(temp_17, arg0 + 0x36C) == 0) {
                if (M2C_FIELD(arg0, s32 *, 0x800) != 0) {
                    if (var_21 != 0) {

                    }
                    func_0045D238(arg0, 2, M2C_FIELD(arg0, s32 *, 0x800), m2c_sp, M2C_FIELD(arg0, s32 *, 0x808), 0, 0, 0xC);
                }
            } else {
                temp_2_3 = func_0045F990(arg0, temp_17);
                if ((temp_2_3 != NULL) && (M2C_FIELD(temp_2_3, s32 *, 0) != 0)) {
                    sp14 = temp_20;
                    sp18 = var_16;
                    sp10 = temp_17;
                    if (var_21 != 0) {
                        sp1C = 1;
                    } else {
                        sp1C = 0;
                    }
                    func_0045D238(arg0, 4, M2C_FIELD(temp_2_3, s32 *, 0), &sp10, M2C_FIELD(temp_2_3, s32 *, 0x2C), 0, temp_17, 0x10);
                }
            }
        }
    }
}
