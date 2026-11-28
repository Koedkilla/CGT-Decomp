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
M2C_UNK func_0044FD90(); /* extern */
s32 func_00461558(); /* extern */
M2C_UNK func_00461908();          /* extern */
M2C_UNK func_004C7374();    /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614E30;
extern M2C_UNK D_00615328;
extern M2C_UNK D_00615348;

void func_00464DD8(void *arg0, void *arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 temp_16;
    s32 temp_18;
    s32 temp_2_2;
    void *temp_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00614DF0, 0xA69, &D_00614E30);
    }
    if ((M2C_FIELD(arg1, s32 *, 0x24) == 3) || (func_003543E8(&D_00614DF0, 0xA6F, &D_00615328), (M2C_FIELD(arg1, s32 *, 0x24) == 3))) {
        temp_2 = M2C_FIELD(arg1, void **, 0x20);
        temp_18 = M2C_FIELD(temp_2, s32 *, 4);
        temp_16 = M2C_FIELD(temp_2, s32 *, 0);
        func_004C7374(m2c_sp, 0, 0xC);
        temp_2_2 = func_00461558(arg0, 1, m2c_sp, 9, temp_16, temp_18);
        if (temp_2_2 != 0) {
            sp14 = temp_16;
            sp18 = temp_18;
            sp10 = 0;
            func_00461908(arg0, temp_2_2, &sp10);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 4) == 0) {
            func_003543E8(&D_00614DF0, 0xA8F, &D_00615348);
            if (M2C_FIELD(arg0, s32 *, 4) != 0) {
                goto block_9;
            }
        } else {
block_9:
            func_0044FD90(arg0, 0, arg0 + 0x36C, 0, 0);
        }
    }
}
