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

void *func_00320010(); /* extern */
s32 func_00379C30(); /* extern */
s32 func_004C6458();                         /* extern */
extern s32 D_0056240C;
extern M2C_UNK D_00602870;
extern M2C_UNK D_00602878;

void **func_003200F8(void *arg0, s32 arg1, void **arg2, s32 arg3) {
    s32 temp_21;
    void **var_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_5;
    void *temp_7;
    void *temp_8;

    temp_21 = D_0056240C;
    if (func_004C6458(0x6C) == 0x6F) {
        D_0056240C &= 0xFFFFFFFE;
    }
    var_2 = NULL;
    if (func_00379C30(arg1, arg2, arg0 + 0x4C, 0, 0x13) != 0) {
        D_0056240C = temp_21;
        if (arg3 != 0) {
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        }
        temp_5 = arg0 + 0x44;
        temp_7 = arg0 + 0x34;
        temp_8 = arg0 + 0x38;
        M2C_FIELD(arg0, void **, 0x50) = (void *) (*arg2 + M2C_FIELD(arg0, s32 *, 0x4C));
        temp_3 = *arg2;
        temp_3_2 = temp_3 + 4;
        M2C_FIELD(arg0, u8 *, 0x44) = (u8) M2C_FIELD(temp_3, u8 *, 4);
        M2C_FIELD(temp_5, u8 *, 1) = (u8) M2C_FIELD(temp_3_2, u8 *, 1);
        M2C_FIELD(temp_5, u8 *, 2) = (u8) M2C_FIELD(temp_3_2, u8 *, 2);
        M2C_FIELD(temp_5, u8 *, 3) = (u8) M2C_FIELD(temp_3_2, u8 *, 3);
        temp_3_3 = *arg2;
        temp_3_4 = temp_3_3 + 8;
        M2C_FIELD(arg0, u8 *, 0x34) = (u8) M2C_FIELD(temp_3_3, u8 *, 8);
        M2C_FIELD(temp_7, u8 *, 1) = (u8) M2C_FIELD(temp_3_4, u8 *, 1);
        M2C_FIELD(temp_7, u8 *, 2) = (u8) M2C_FIELD(temp_3_4, u8 *, 2);
        M2C_FIELD(temp_7, u8 *, 3) = (u8) M2C_FIELD(temp_3_4, u8 *, 3);
        temp_3_5 = *arg2;
        temp_3_6 = temp_3_5 + 0xC;
        M2C_FIELD(arg0, s32 *, 0x38) = (u8) M2C_FIELD(temp_3_5, u8 *, 0xC);
        M2C_FIELD(temp_8, u8 *, 1) = (u8) M2C_FIELD(temp_3_6, u8 *, 1);
        M2C_FIELD(temp_8, u8 *, 2) = (u8) M2C_FIELD(temp_3_6, u8 *, 2);
        M2C_FIELD(temp_8, u8 *, 3) = (u8) M2C_FIELD(temp_3_6, u8 *, 3);
        temp_2 = func_00320010(arg0, *arg2, &D_00602870, temp_7, temp_8);
        var_2 = NULL;
        if (temp_2 == *arg2) {
            var_2 = NULL;
            if (func_00320010(arg0, temp_2, &D_00602878) == ((*arg2 + M2C_FIELD(arg0, s32 *, 0x4C)) - 4)) {
                var_2 = arg2;
            }
        }
    }
    return var_2;
}
