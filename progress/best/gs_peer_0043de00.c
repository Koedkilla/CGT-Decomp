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
M2C_UNK func_0044B138();         /* extern */
M2C_UNK func_004C7374();    /* extern */
void *func_004CA198();                       /* extern */
extern M2C_UNK D_00610E80;
extern M2C_UNK D_00610EE8;
extern M2C_UNK D_00610F10;

void *func_0043DE00(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *temp_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00610E80, 0x145, &D_00610EE8);
    }
    if (arg1 >= 0xEU) {
        func_003543E8(&D_00610E80, 0x148, &D_00610F10);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1798) != 0) {
        temp_2 = func_004CA198(0x3C);
        if (temp_2 != NULL) {
            func_004C7374(temp_2, 0, 0x3C);
            M2C_FIELD(temp_2, u32 *, 4) = arg1;
            M2C_FIELD(temp_2, s32 *, 8) = arg2;
            M2C_FIELD(temp_2, s32 *, 0xC) = arg5;
            M2C_FIELD(temp_2, s32 *, 0x10) = arg3;
            M2C_FIELD(temp_2, s32 *, 0x18) = arg4;
            M2C_FIELD(temp_2, void **, 0) = arg0;
            M2C_FIELD(temp_2, s32 *, 0x20) = 0;
            M2C_FIELD(temp_2, s32 *, 0x38) = 0;
            func_0044B138(M2C_FIELD(arg0, s32 *, 0x1798), m2c_sp, temp_2);
            M2C_FIELD(arg0, s32 *, 0x179C) = (s32) (M2C_FIELD(arg0, s32 *, 0x179C) + 1);
            return temp_2;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}
