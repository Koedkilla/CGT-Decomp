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
void *func_0045F990();                      /* extern */
s32 func_0045FEA0();             /* extern */
M2C_UNK func_0045FFC8();             /* extern */
s32 func_00461558();             /* extern */
M2C_UNK func_00461908();             /* extern */
s32 func_00462D88();                /* extern */
M2C_UNK func_00462FC0();                  /* extern */
M2C_UNK func_004C7374();     /* extern */
M2C_UNK func_004CA1E8();                         /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_006153D8;

void func_00466390(s32 arg0, void *arg1) {
    M2C_UNK sp20;
    s32 sp40;
    s32 sp44;
    s32 sp50;
    s32 sp60;
    s32 sp64;
    s32 temp_17;
    s32 temp_2_2;
    s32 temp_2_4;
    void *temp_2;
    void *temp_2_3;

    if ((M2C_FIELD(arg1, s32 *, 0x24) >= 3) || (func_003543E8(&D_00614DF0, 0xE8F, &D_006153D8), ((M2C_FIELD(arg1, s32 *, 0x24) < 3) == 0))) {
        temp_2 = M2C_FIELD(arg1, void **, 0x20);
        temp_17 = M2C_FIELD(temp_2, s32 *, 4);
        temp_2_2 = func_00462D88(M2C_FIELD(temp_2, s32 *, 8), temp_2 + 0xC, M2C_FIELD(arg1, s32 *, 0x24) - 3);
        if (temp_2_2 != 0) {
            func_004C7374(m2c_sp, 0, 0x1C);
            func_00462FC0(m2c_sp, temp_2_2);
            if (func_0045FEA0(arg0, temp_17, &sp20) == 0) {
                func_0045FFC8(arg0, temp_17, m2c_sp);
                temp_2_3 = func_0045F990(arg0, temp_17);
                if ((temp_2_3 != NULL) && (M2C_FIELD(temp_2_3, s32 *, 0x18) != 0)) {
                    sp50 = temp_17;
                    func_0045D238(arg0, 0xA, M2C_FIELD(temp_2_3, s32 *, 0x18), &sp50, M2C_FIELD(temp_2_3, s32 *, 0x2C), 0, temp_17, 8);
                }
            }
            func_004C7374(&sp40, 0, 0xC);
            sp40 = 5;
            sp44 = temp_17;
            temp_2_4 = func_00461558(arg0, 1, &sp40);
            if (temp_2_4 != 0) {
                sp64 = temp_17;
                sp60 = 1;
                func_00461908(arg0, temp_2_4, &sp60);
            }
            func_004CA1E8(temp_2_2);
        }
    }
}
