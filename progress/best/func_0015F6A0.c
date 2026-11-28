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

s32 func_0015F638(void *, void *, s32);             /* extern */

extern M2C_UNK func_00324FC0;
extern M2C_UNK func_00330398;

void func_0015F6A0(s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_7;
    void *temp_3;
    void *temp_3_2;

    temp_7 = *(s32 *)0xF63B14;
    switch (temp_7) {                               /* irregular */
    case 0:
        if (!(M2C_FIELD(&func_00324FC0, s32 *, 0x80) & 1)) {
            M2C_FIELD(&func_00324FC0, s32 *, 0x80) = (s32) (M2C_FIELD(&func_00324FC0, s32 *, 0x80) | 1);
            M2C_FIELD(&func_00330398, s32 *, 0x368) = arg1;
            M2C_FIELD(&func_00330398, s32 *, 0x36C) = 0;
            temp_3 = &func_00330398 + 0x370;
            M2C_FIELD(&func_00330398, s32 *, 0x370) = func_0015F638(&func_00330398 + 0x36C, &func_00324FC0 + 0x80, temp_7);
            M2C_FIELD(temp_3, s32 *, 8) = arg2;
            M2C_FIELD(temp_3, s32 *, 4) = arg1;
        }
        return;
    case 1:
        if (!(M2C_FIELD(&func_00324FC0, s32 *, 0x80) & 2) && !((*(s32 *)0x00325044) & 2)) {
            M2C_FIELD(&func_00324FC0, s32 *, 0x80) = (s32) (M2C_FIELD(&func_00324FC0, s32 *, 0x80) | 2);
            M2C_FIELD(&func_00330398, s32 *, 0x36C) = temp_7;
            M2C_FIELD(&func_00330398, s32 *, 0x368) = arg1;
            temp_2 = func_0015F638(&func_00330398 + 0x368, &func_00324FC0 + 0x80, temp_7);
            temp_3_2 = &func_00330398 + 0x370;
            M2C_FIELD(temp_3_2, s32 *, 0x14) = arg2;
            M2C_FIELD(temp_3_2, s32 *, 0xC) = temp_2;
            M2C_FIELD(temp_3_2, s32 *, 0x10) = arg1;
        }
        break;
    }
}
