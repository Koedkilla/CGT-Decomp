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
M2C_UNK func_00173868();              /* extern */
M2C_UNK func_0022F598();         /* extern */
M2C_UNK func_00231928();            /* extern */
M2C_UNK func_003185A8(); /* extern */
M2C_UNK func_00548A68();              /* extern */

void func_00223DE8(void *arg0, s32 arg1, s32 arg2) {
    s128 sp10;
    s128 sp20;
    M2C_UNK var_9;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_5;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;

    var_9 = 0;
    temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
    var_5 = 0;
    if ((temp_3 == 4) || (temp_3 == 5) || (temp_3 == 7)) {
        var_5 = 1;
    }
    if ((var_5 != 0) || ((M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) ^ 2) == 0)) {
        var_9 = 1;
    }
    func_003185A8(arg0, arg1, 1, 1, 0, var_9, 0x43FA0000);
    if (M2C_FIELD(arg0, s32 *, 0x48C) != 0xFFFFFFFF) {
        func_00231928(arg0, arg1, arg2);
        temp_4 = M2C_FIELD(arg0, void **, 0x2C);
        if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

        } else {
            func_00548A68(temp_4, m2c_sp);
        }
        func_0022F598(arg0, m2c_sp, arg2);
        func_00173868(arg0 + 0x50, arg0 + 0x4B0);
        return;
    }
    temp_3_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
    switch (temp_3_2) {                             /* irregular */
    case 10:
        temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
        if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
            sp20 = M2C_FIELD(temp_4_2, s128 *, 0x110);
        } else {
            func_00548A68(temp_4_2, &sp20);
        }
        func_0022F598(arg0, &sp20, arg2);
        return;
    case 2:
        temp_4_3 = M2C_FIELD(arg0, void **, 0x2C);
        if (!(((s64) (M2C_FIELD(temp_4_3, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
            sp10 = M2C_FIELD(temp_4_3, s128 *, 0x110);
        } else {
            func_00548A68(temp_4_3, &sp10);
        }
        func_0022F598(arg0, &sp10, arg2);
        return;
    }
}
