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

M2C_UNK func_001FB5D0();                      /* extern */
M2C_UNK func_0022C6C0();             /* extern */
M2C_UNK func_0026BD88();                         /* extern */
void *func_003192A0();                      /* extern */
extern s8 D_0055F920;

void func_001A2D98(s32 arg0, s32 arg1) {
    s32 temp_3;
    s64 temp_4;
    void *temp_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0) == 1)) {
        temp_3 = M2C_FIELD(temp_2, s32 *, 0x440);
        if ((temp_3 == 4) || (temp_3 == 5)) {
            func_0022C6C0(temp_2, 1);
        }
        temp_4 = 0x8000 << 0x23;
        M2C_FIELD(temp_2, s32 *, 0x10A0) = arg1;
        M2C_FIELD(temp_2, s64 *, 0x1378) = (s64) ((M2C_FIELD(temp_2, s64 *, 0x1378) & ((((((0xFFFB << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | temp_4);
        func_0026BD88(temp_4);
        if (M2C_FIELD(temp_2, u8 *, 0x11) != D_0055F920) {
            func_001FB5D0(temp_2);
        }
        func_0026BD88();
    }
}
