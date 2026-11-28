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
M2C_UNK func_003AF708();                            /* extern */
M2C_UNK func_003AF748(); /* extern */
extern s32 D_0065E7C8;
extern M2C_UNK func_003B00A8;
extern M2C_UNK func_003B0370;
extern M2C_UNK func_003B0390;
extern M2C_UNK func_003B0398;
extern M2C_UNK func_003B0C60;
extern M2C_UNK func_003B0CB0;
extern M2C_UNK func_003B0CD0;

void func_003AFF90(void) {
    s32 temp_2;

    temp_2 = D_0065E7C8;
    if (temp_2 == 0) {
        func_003AF708();
        func_003AF748(m2c_sp, &func_003B00A8, &func_003B0370, &func_003B0398, &func_003B0390, 3, (M2C_UNK *)0x1A0, &func_003B00A8, &func_003B0370, 0, NULL, &func_003B0398, &func_003B0390, 0, 0);
        func_003AF748(m2c_sp, &func_003B0CB0, &func_003B0CD0, (M2C_UNK *)0x60, (M2C_UNK *)4, 0x60, &func_003B0C60, &func_003B0CB0, NULL, 0, &func_003B0CD0, NULL, NULL, 0);
    }
    D_0065E7C8 = temp_2 + 1;
}
