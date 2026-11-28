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

M2C_UNK func_001259B8(M2C_UNK *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_00125AA8(M2C_UNK *);                   /* extern */
M2C_UNK func_0015B560();                            /* extern */
M2C_UNK func_0016CE78(s32);                         /* extern */

extern M2C_UNK func_001259A8;
extern M2C_UNK func_00137B40;
extern M2C_UNK func_00137B80;
extern M2C_UNK func_003271F0;

void ovl_netgui_a_func_00137BD0(void) {
    M2C_UNK sp10;
    M2C_UNK *spB8;
    M2C_UNK spD0;
    s32 sp178;
    M2C_UNK *sp17C;
    M2C_UNK *sp180;
    s32 temp_4;

    func_0015B560();
    *(s32 *)0xF54FCC = 1;
    func_001259B8(&sp10, *(s32 *)0xF54FBC, 9, 0, 1, 0, (*(s32 *)0x0032731C), M2C_FIELD(&func_003271F0, s32 *, 0x130), 0, 0);
    spB8 = &func_001259A8;
    func_00125AA8(&sp10);
    func_001259B8(&spD0, *(s32 *)0xF54FBC, 9, 2, 0xF, 0, M2C_FIELD(&func_003271F0, s32 *, 0x134), M2C_FIELD(&func_003271F0, s32 *, 0x138), 0, 0);
    sp17C = &func_00137B80;
    sp180 = &func_00137B40;
    sp178 = 0;
    func_00125AA8(&spD0);
    temp_4 = *(s32 *)0xF54FC8;
    if (temp_4 != 0) {
        func_0016CE78(temp_4);
    }
}
