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
M2C_UNK func_001350C8(); /* extern */
M2C_UNK func_001388F8(); /* extern */
M2C_UNK func_00138918();                      /* extern */
s32 func_0013C418();                         /* extern */
M2C_UNK func_00147DC8();                            /* extern */
s32 func_0015B408();              /* extern */
M2C_UNK func_0015CE40(); /* extern */
extern M2C_UNK D_F5BAA0;
extern M2C_UNK func_00147C18;
extern M2C_UNK func_0015D1F0;
extern M2C_UNK func_0015D218;
extern M2C_UNK func_0015D2F0;
extern M2C_UNK func_00325060;
extern M2C_UNK func_0037B5F8;

void ovl_netgui_a_func_00147C70(s32 arg0) {
    M2C_UNK var_4;
    s32 temp_2;
    s32 temp_6;

    if (arg0 >= 0) {
        if (arg0 < 2) {
            temp_2 = func_0015B408(&func_0037B5F8, -1);
            switch (temp_2) {                       /* irregular */
            case 1:
                var_4 = 0x2A;
block_14:
                func_001350C8(4, 0x1F4, 0xFA, func_0013C418(var_4), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
                break;
            case 2:
                var_4 = 0x2B;
                goto block_14;
            case 3:
                func_001350C8(4, 0x1F4, 0xFA, func_0013C418(0x2C), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
                break;
            }
            func_001388F8(m2c_sp, 1, &func_0015D1F0, &func_0015D218, &func_0015D2F0);
            temp_6 = *(s32 *)0xF5BC08;
            func_0015CE40(*(s32 *)(((*(s32 *)0xF5BC0C + temp_6) * 4) + &D_F5BAA0), 0xF60000, temp_6, &func_00147C18);
            func_00138918(m2c_sp);
        } else {
            if (arg0 != 2) {
                return;
            }
            func_00147DC8();
        }
    }
}
