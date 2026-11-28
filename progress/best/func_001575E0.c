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
M2C_UNK func_0012BF38();            /* extern */
M2C_UNK func_0012CD00(); /* extern */
M2C_UNK func_001388F8(); /* extern */
M2C_UNK func_00138918();           /* extern */
s32 func_0013C418();                         /* extern */
M2C_UNK func_0013D828();           /* extern */
M2C_UNK func_0013ED28();            /* extern */
M2C_UNK func_001593A8();            /* extern */
M2C_UNK func_00160BF8();                         /* extern */
s32 func_00160D00(); /* extern */
extern M2C_UNK func_001574C8;
extern M2C_UNK func_0015E9F8;
extern M2C_UNK func_0015EA20;
extern M2C_UNK func_0015EBF0;
extern M2C_UNK func_00330398;

void func_001575E0(s32 arg0) {
    s32 temp_4;

    func_0013ED28(0, 0);
    func_0013D828(*(s32 *)0xF60D38, arg0, 0x15);
    if (arg0 >= 0) {
        temp_4 = *(s32 *)0xF60D38;
        if (arg0 >= 7) {
            if (arg0 < 0xE) {
                func_00160BF8(temp_4);
                func_001593A8(0xFF, 0x14);
            }
        } else {
            *(s32 *)0xF60D3C = func_00160D00(temp_4, 0, 0x82, 0x3A, 0x190, 8, 0, 0);
            switch (M2C_FIELD(&func_00330398, s32 *, 0x32C)) { /* irregular */
            case 2:
                func_0012BF38(2, 0xF60000);
                break;
            case 3:
            case 1:
                func_001388F8(m2c_sp, 1, &func_0015E9F8, &func_0015EA20, &func_0015EBF0);
                func_00138918(m2c_sp, &func_001574C8);
                break;
            }
            func_001593A8(0, 0x14);
            func_0012CD00(0, func_0013C418(2), 0, 0);
        }
    }
}
