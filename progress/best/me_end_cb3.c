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
s32 func_004CC268();                        /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614E30;
extern M2C_UNK D_00615188;

void func_004632D0(void *arg0, void *arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 temp_16;
    s32 temp_19;
    s32 temp_5;
    void *temp_2;
    void *temp_2_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00614DF0, 0x5E7, &D_00614E30);
    }
    if ((M2C_FIELD(arg1, s32 *, 0x24) == 2) || (func_003543E8(&D_00614DF0, 0x5ED, &D_00615188), (M2C_FIELD(arg1, s32 *, 0x24) == 2))) {
        temp_2 = M2C_FIELD(arg1, void **, 0x20);
        temp_16 = M2C_FIELD(temp_2, s32 *, 0);
        temp_19 = M2C_FIELD(temp_2, s32 *, 4);
        if (func_004CC268(temp_16, arg0 + 0x36C) != 0) {
            temp_2_2 = func_0045F990(arg0, temp_16);
            if ((temp_2_2 != NULL) && (M2C_FIELD(temp_2_2, s32 *, 0) != 0)) {
                temp_5 = M2C_FIELD(arg1, s32 *, 8);
                sp10 = temp_16;
                if (temp_5 != 0) {
                    sp14 = temp_5;
                } else {
                    sp14 = 0;
                }
                sp18 = temp_19;
                sp1C = 2;
                func_0045D238(arg0, 4, M2C_FIELD(temp_2_2, s32 *, 0), &sp10, M2C_FIELD(temp_2_2, s32 *, 0x2C), 0, temp_16, 0x10);
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x800) != 0) {
            if (M2C_FIELD(arg1, s32 *, 8) == 0) {

            }
            func_0045D238(arg0, 2, M2C_FIELD(arg0, s32 *, 0x800), m2c_sp, M2C_FIELD(arg0, s32 *, 0x808), 0, 0, 0xC, temp_19, 2);
        }
    }
}
