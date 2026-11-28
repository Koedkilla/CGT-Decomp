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
M2C_UNK func_001C6B68();                      /* extern */
M2C_UNK func_001C6C58();                      /* extern */
M2C_UNK func_001CF8E8(); /* extern */
s32 func_001D0D68();                     /* extern */
M2C_UNK func_001EC4D0(); /* extern */
s32 func_001FAE48();                          /* extern */
M2C_UNK func_00548A68();              /* extern */
extern M2C_UNK func_001FDC38;

void func_002103A8(void *arg0, s32 arg1) {
    M2C_UNK sp10;
    M2C_UNK sp20;
    M2C_UNK sp30;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x2C);
    if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

    } else {
        func_00548A68(temp_4, m2c_sp);
    }
    M2C_FIELD(arg0, s32 *, 0xDD4) = arg1;
    if (func_001FAE48(arg0) != 0) {
        if (func_001D0D68(arg1, arg0) != 0) {
            func_001CF8E8(arg1, m2c_sp, &sp10, &sp20, &sp30, ((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x37) & 1);
            func_001EC4D0(arg0, &sp10, &sp20, &func_001FDC38, 0x40C00000);
            M2C_FIELD(arg0, s32 *, 0xDF0) = arg1;
            func_001C6C58(arg0);
            func_001C6B68(arg0);
            return;
        }
        goto block_7;
    }
block_7:
    M2C_FIELD(arg0, s32 *, 0xDD4) = 0;
}
